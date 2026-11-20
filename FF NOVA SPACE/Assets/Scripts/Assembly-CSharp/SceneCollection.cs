using System;
using UnityEngine;

/// <summary>
/// Recovered Unity-serialized field layout for the original SceneCollection MonoBehaviour.
/// The original runtime method body is not present in this reconstruction.
/// </summary>
[Serializable]
[ExecuteInEditMode]
public class SceneCollection : MonoBehaviour
{
    public string prefixName;
    public string prefixScene;
    public string path;
    public string[] names;

    public bool xSplitIs;
    public bool ySplitIs;
    public bool zSplitIs;

    public int xSize;
    public int ySize;
    public int zSize;

    public int xLimitsx;
    public int xLimitsy;
    public int yLimitsx;
    public int yLimitsy;
    public int zLimitsx;
    public int zLimitsy;

    [HideInInspector] public bool collapsed;
    [HideInInspector] public int layerNumber;

    public Color color;
}
