#!/usr/bin/env python3
"""Validate FFNOVA's reconstructed 1.62.2 scene-streaming assets and bindings."""
import csv
import json
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PROJECT = ROOT / "FF NOVA SPACE"
CONFIG = ROOT / "AuxiliaryFiles" / "FFNOVA_SCENE_STREAMING_CONFIG.json"
CSV_PATH = ROOT / "AuxiliaryFiles" / "scene_streaming_cells.csv"
STREAMER_GUID = "4faee3ac0b3179a8b2665bf3b953bf97"
COLLECTION_GUID = "f5b22932261ad7179f1ea4d0c0490cd4"
EXT_GUID = "4725a087c2a9b938fbc2e61298fe439e"
GUIDS = {
 "PVP_NeoParadise/AS":"c1000000000000000000000000000001",
 "PVP_NeoParadise/LS":"c1000000000000000000000000000002",
 "PVP_NeoParadise/PS":"c1000000000000000000000000000003",
 "PVP_NeoParadise/SS":"c1000000000000000000000000000004",
 "PVP_Paradise/AS":"c1000000000000000000000000000005",
 "PVP_Paradise/LS":"c1000000000000000000000000000006",
 "PVP_Paradise/PS":"c1000000000000000000000000000007",
 "PVP_Paradise/SS":"c1000000000000000000000000000008",
}

def need(condition, message):
 if not condition: raise AssertionError(message)

def component_block(scene, file_id):
 marker="--- !u!114 &{}\\nMonoBehaviour:\\n".format(file_id)
 start=scene.find(marker)
 need(start>=0,"missing component "+str(file_id))
 end=scene.find("\\n--- !u!",start+len(marker))
 return scene[start:] if end<0 else scene[start:end]

def check_vec(block, name, values):
 expected="{{x: {}, y: {}, z: {}}}".format(*values)
 match=re.search(r"(?m)^  {}:\\s*(\\{{[^\\n]+\\}})\\s*$".format(re.escape(name)),block)
 need(match is not None,"missing vector "+name)
 need(match.group(1)==expected,"vector mismatch "+name)

def main():
 cfg=json.loads(CONFIG.read_text(encoding="utf-8"))
 with CSV_PATH.open("r",encoding="utf-8-sig",newline="") as handle:
  rows=list(csv.DictReader(handle))
 need(len(rows)==2480,"expected 2480 streamed cells")
 ids=[int(row["unity_build_index_0based"]) for row in rows]
 need(len(set(ids))==2480 and min(ids)==40 and max(ids)==2519,"streamed build index integrity failure")
 need(cfg["resolved_streamer_collection_links"]==8 and cfg["unresolved_streamer_collection_links"]==0,"collection links unresolved")
 need(cfg["build_settings_path_mismatch_count"]==0,"build settings mapping mismatch")
 groups=defaultdict(list)
 for row in rows: groups[row["map_name"]+"/"+row["layer"]].append(row)
 for entries in groups.values(): entries.sort(key=lambda x:int(x["unity_build_index_0based"]))
 for c in cfg["collections"]:
  key=c["map_name"]+"/"+c["prefix"]
  entries=groups.get(key,[])
  need(len(entries)==c["scene_count"]==c["build_index_count"],"collection count mismatch "+key)
  name="SC_{}_{}.prefab".format(c["map_name"],c["prefix"])
  prefab=PROJECT/"Assets"/"Resources"/"FFNOVA"/"Collections"/name
  meta=Path(str(prefab)+".meta")
  need(prefab.is_file() and meta.is_file(),"missing prefab "+name)
  guid=re.search(r"(?m)^guid:\\s*([0-9a-f]{32})$",meta.read_text(encoding="utf-8"))
  need(guid is not None and guid.group(1)==GUIDS[key],"prefab GUID mismatch "+key)
  text=prefab.read_text(encoding="utf-8")
  need("guid: "+COLLECTION_GUID+", type: 3" in text,"SceneCollection script reference missing "+key)
  need("guid: "+EXT_GUID+", type: 3" in text,"SceneCollectionExt script reference missing "+key)
  for entry in entries:
   need("  - "+entry["scene_name"] in text,"cell name missing "+entry["scene_name"])
   need("  - "+entry["unity_build_index_0based"] in text,"build index missing "+entry["unity_build_index_0based"])
 by_source=defaultdict(list)
 for s in cfg["streamers"]: by_source[s["source_file"]].append(s)
 for source, streamers in by_source.items():
  scene=(PROJECT/"Assets"/"Scenes"/(source+".unity")).read_text(encoding="utf-8")
  need(len(streamers)==4,source+" streamer count mismatch")
  for s in streamers:
   block=component_block(scene,int(s["streamer_path_id"]))
   key=s["resolved_collection"]["map_name"]+"/"+s["resolved_collection"]["prefix"]
   need("guid: "+STREAMER_GUID+", type: 3" in block,source+" Streamer GUID mismatch")
   need("sceneCollection: {fileID: 11400001, guid: "+GUIDS[key]+", type: 3}" in block,source+" collection pointer mismatch")
   need("m_GameObject: {fileID: "+str(s["game_object_path_id"])+"}" in block,source+" GameObject pointer mismatch")
   need("m_Enabled: "+("1" if s["component_enabled"] else "0") in block,source+" enabled state mismatch")
   need("streamerActive: "+("1" if s["streamer_active"] else "0") in block,source+" active state mismatch")
   check_vec(block,"loadingRange",s["loading_range"])
   check_vec(block,"loadingRangeMin",s["loading_range_min"])
   check_vec(block,"deloadingRange",s["deloading_range"])
   need("maxParallelSceneLoading: "+str(s["max_parallel_scene_loading"]) in block,source+" parallel setting mismatch")
   need("sceneLoadWaitFrames: "+str(s["scene_load_wait_frames"]) in block,source+" wait-frame setting mismatch")
 build=(PROJECT/"ProjectSettings"/"EditorBuildSettings.asset").read_text(encoding="utf-8")
 need(len(re.findall(r"(?m)^  - enabled: 1$",build))==2521,"build scene count changed")
 print("PASS: 2,480 cell rows, 8 collection prefabs, 8 Streamer links, 2,521 build scenes.")
 print("NOTE: Unity import/compile and live scene streaming remain separate validation gates.")

if __name__=="__main__":
 try: main()
 except Exception as exc:
  print("FAIL: {}".format(exc),file=sys.stderr)
  sys.exit(1)
