// Free Fire 1.62.2 declaration recovery from the matching IL2CPP/ILSpy artifact.
// Native method bodies were unavailable; empty/default-return bodies are metadata stubs.
using System;
using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{

public class TreeSystem : MonoBehaviour
{
	[Serializable]
	public class DistributionData
	{
		// Recovered native field offset: +0x8
		public int m_meshID;
		// Recovered native field offset: +0xC
		public Vector3 m_position;
		// Recovered native field offset: +0x18
		public Vector2 m_boundMin;
		// Recovered native field offset: +0x20
		public Vector2 m_boundMax;
		// Recovered native field offset: +0x28
		public short m_scaleID;
		// Recovered native field offset: +0x2A
		public short m_hueAmount;
		public DistributionData(int c_0082FM_007Ev_005D, Vector3 cC_007Ciom_007F, Bounds GvX_007D_005Ddw) { }
	}

	public class _0081Y_007DC_0081_005Ej
	{
		// Recovered native field offset: +0x8
		public byte Jn_005Eql_0081N;
		// Recovered native field offset: +0x9
		public byte mhiKL_005EI;
		// Recovered native field offset: +0xA
		public byte _007ByVuUgY;
		// Recovered native field offset: +0xC
		public int _005DNnqcNk;
		// Recovered native field offset: +0x10
		public Vector3[] _005BLAiEIK;
		public _0081Y_007DC_0081_005Ej() { }
	}

	[Serializable]
	public class SimulationSetting
	{
		// Recovered native field offset: +0x8
		public float m_windDiff;
		// Recovered native field offset: +0xC
		public float m_windSpeed;
		// Recovered native field offset: +0x10
		public float m_windAmplitude;
		// Recovered native field offset: +0x14
		public Vector3 m_windDir;
		// Recovered native field offset: +0x20
		public float m_farClipDist;
		// Recovered native field offset: +0x24
		public float m_fadeDist;
		// Recovered native field offset: +0x28
		public List<int> m_texCountList;
		// Recovered native field offset: +0x2C
		public float m_lod0Dist;
		// Recovered native field offset: +0x30
		public float m_lod1Dist;
		// Recovered native field offset: +0x34
		public float m_lod2Dist;
		// Recovered native field offset: +0x38
		public float m_shadowBias;
		// Recovered native field offset: +0x3C
		public float m_shadowPower;
		// Recovered native field offset: +0x40
		public float m_shadowClampMin;
		// Recovered native field offset: +0x44
		public float m_shadowClampMax;
		public SimulationSetting() { }
	}

	private class WQ_005Efvaa
	{
		// Recovered native field offset: +0x8
		public GameObject VpuPKh_0060;
		// Recovered native field offset: +0xC
		public List<Mesh> v_007CUtNAd;
		// Recovered native field offset: +0x10
		public List<Material> G_0080NEAfE;
		// Recovered native field offset: +0x14
		public List<MaterialPropertyBlock> kNvuNjC;
		// Recovered native field offset: +0x18
		public VegColorComponent DsvrFUe;
		// Recovered native field offset: +0x1C
		public Vector4[] kXNW_005Dbk;
		// Recovered native field offset: +0x20
		public int CNrkdUI;
		public WQ_005Efvaa(GameObject OvVn_0060fc, List<Material> PjmIvzQ, List<Mesh> I_007ERHbqT, List<MaterialPropertyBlock> tC_007FTaDO, VegColorComponent _0082yRvvjS, int otOSOZ_0082) { }
		private void _005DNq_007B_005DMK() { }
	}

	public class e_007Frosuy
	{
		// Recovered native field offset: +0x8
		public int eZTnym_005B;
		// Recovered native field offset: +0xC
		public int _005ETfNEWn;
		// Recovered native field offset: +0x10
		public int _0060eAuqPr;
		// Recovered native field offset: +0x14
		public Vector3 pG_007DMQnL;
		// Recovered native field offset: +0x20
		public Matrix4x4 SZ_0080_005BP_007B_005D;
		// Recovered native field offset: +0x60
		public Matrix4x4 X_007EGPDhc;
		public e_007Frosuy() { }
	}

	public class N_007BY_005DTgY
	{
		// Recovered native field offset: +0x8
		public float[,] deHdaY_007D;
		// Recovered native field offset: +0xC
		public float[,] wairR_0082I;
		// Recovered native field offset: +0x10
		public int[] xs_007E_005BWkj;
		// Recovered native field offset: +0x14
		public byte[,,] g_005E_0080BWy_005B;
		public N_007BY_005DTgY() { }
	}

	public class ceVqEHP
	{
		// Recovered native field offset: +0x8
		public int _005EuXk_007EYQ;
		public ceVqEHP(int UqGtp_007C_005B) { }
	}

	public class fHK_007DTco
	{
		// Recovered native field offset: +0x8
		public List<int> f_007BjecVb;
		// Recovered native field offset: +0xC
		public Vector2 _007DYasS_0082_007C;
		// Recovered native field offset: +0x14
		public Vector2 DB_0060T_007B_0060J;
		public fHK_007DTco() { }
	}

	public class _007FtA_005DFwC
	{
		// Recovered native field offset: +0x8
		public List<Vector3> YNexaUs;
		// Recovered native field offset: +0xC
		public List<Vector2> xwv_0060Roe;
		// Recovered native field offset: +0x10
		public float J_007BzRwAT;
		// Recovered native field offset: +0x14
		public float yLQ_007Eb_007C_007B;
		// Recovered native field offset: +0x18
		public bool _005BEd_007CegX;
		public _007FtA_005DFwC() { }
	}

	public class iZnQCzr
	{
		// Recovered native field offset: +0x8
		public List<int> mjKAOni;
		// Recovered native field offset: +0xC
		public int T_005ESigKD;
		// Recovered native field offset: +0x10
		public int dwisuiO;
		// Recovered native field offset: +0x14
		public float uLnP_007DUl;
		public iZnQCzr() { }
	}

	// Recovered native field offset: +0x0
	public static bool m_debugSwitchTree;
	// Recovered native field offset: +0x1
	public static bool m_debugSwitchVeg;
	// Recovered native field offset: +0xC
	[SerializeField] public List<GameObject> m_vegetationTypeList;
	// Recovered native field offset: +0x10
	[SerializeField] public List<DistributionData> m_distributionDataList;
	// Recovered native field offset: +0x14
	[SerializeField] public List<GameObject> m_BillboardList;
	// Recovered native field offset: +0x18
	public List<string> m_vegetationTypeResIDList;
	// Recovered native field offset: +0x1C
	public List<string> m_vegetationBillboardResIDList;
	// Recovered native field offset: +0x20
	public List<string> m_vegetationPSBillboardResIDLIst;
	// Recovered native field offset: +0x24
	public GameObject m_cactusBillboard;
	// Recovered native field offset: +0x28
	public GameObject m_palmBillboard;
	// Recovered native field offset: +0x2C
	public GameObject m_whiteBirchBillboard;
	// Recovered native field offset: +0x30
	public GameObject m_shrub1Billboard;
	// Recovered native field offset: +0x34
	public GameObject m_shrub2Billboard;
	// Recovered native field offset: +0x38
	public GameObject m_shrub3Billboard;
	// Recovered native field offset: +0x3C
	public GameObject m_shrub4Billboard;
	// Recovered native field offset: +0x40
	public GameObject m_cactusPSBillboard;
	// Recovered native field offset: +0x44
	public GameObject m_palmPSBillboard;
	// Recovered native field offset: +0x48
	public GameObject m_whiteBirchPSBillboard;
	// Recovered native field offset: +0x4C
	public GameObject m_shrub1PSBillboard;
	// Recovered native field offset: +0x50
	public GameObject m_shrub2PSBillboard;
	// Recovered native field offset: +0x54
	public GameObject m_shrub3PSBillboard;
	// Recovered native field offset: +0x58
	public GameObject m_shrub4PSBillboard;
	// Recovered native field offset: +0x5C
	private List<_0081Y_007DC_0081_005Ej> duP_007Bt_0060_0082;
	// Recovered native field offset: +0x60
	private List<WQ_005Efvaa> LH_007BrgGb;
	// Recovered native field offset: +0x64
	private Transform klABUoD;
	// Recovered native field offset: +0x68
	private List<int> EJdaF_007F_007B;
	// Recovered native field offset: +0x6C
	private List<int> h_005ENdzP_005D;
	// Recovered native field offset: +0x70
	private List<e_007Frosuy> sFoUm_0080_005D;
	// Recovered native field offset: +0x74
	private List<e_007Frosuy> cNL_005EP_007BE;
	// Recovered native field offset: +0x78
	private N_007BY_005DTgY Y_007CNcgK_007E;
	// Recovered native field offset: +0x7C
	private int RfAH_0082ZB;
	// Recovered native field offset: +0x80
	private int Y_0082aSmFT;
	// Recovered native field offset: +0x84
	[SerializeField] public float m_mapWidth;
	// Recovered native field offset: +0x88
	[SerializeField] public float m_mapHeight;
	// Recovered native field offset: +0x8C
	[SerializeField] public float m_mapStartPosX;
	// Recovered native field offset: +0x90
	[SerializeField] public float m_mapStartPosZ;
	private const float _0082ErU_0060dv = 2f;
	// Recovered native field offset: +0x94
	private List<Color> ojmB_005DTg;
	private const int J_005EolRhw = 3;
	private const int PRYdS_0060j = 12;
	public const int m_treeGroupIndNum = 8;
	// Recovered native field offset: +0x98
	private int X_007CYvR_007FV;
	// Recovered native field offset: +0x9C
	private int ki_007BK_005Dow;
	private const int zUk_007CVdo = 7000;
	// Recovered native field offset: +0xA0
	private int DmANdnQ;
	// Recovered native field offset: +0xA4
	private int YJtkHWI;
	public const float m_treeGroupFarClipPos = -100000f;
	// Recovered native field offset: +0xA8
	private float[] k_005BzYnc_005E;
	// Recovered native field offset: +0x4
	private static float[] wFVhh_0082D;
	// Recovered native field offset: +0x8
	private static Vector4 yi_005D_0080kje;
	// Recovered native field offset: +0xAC
	private Dictionary<int, _007FtA_005DFwC> haFsWHF;
	// Recovered native field offset: +0xB0
	private Dictionary<int, _007FtA_005DFwC> wl_007DcVA_0080;
	// Recovered native field offset: +0xB4
	private int[] bKOHRgZ;
	// Recovered native field offset: +0xB8
	private int[] VcH_007BUpD;
	// Recovered native field offset: +0xBC
	private List<Vector3> jT_007CyNx_007B;
	// Recovered native field offset: +0xC0
	private List<Vector3> QTDbhIy;
	// Recovered native field offset: +0xC4
	private List<Vector2> R_007EE_0080cur;
	// Recovered native field offset: +0xC8
	private List<Vector2> xb_007EHML_0082;
	// Recovered native field offset: +0xCC
	private Mesh _007BBuIAHN;
	// Recovered native field offset: +0xD0
	private Mesh _0081bYwRCS;
	// Recovered native field offset: +0xD4
	private Mesh xNAXQPW;
	// Recovered native field offset: +0xD8
	private Vector3 HalIXxY;
	// Recovered native field offset: +0xE4
	private Material nWUfC_007CC;
	// Recovered native field offset: +0xE8
	private MaterialPropertyBlock _005BirUlPj;
	// Recovered native field offset: +0xEC
	private int _0081jJ_007Bs_007EV;
	// Recovered native field offset: +0xF0
	private List<int> dSd_007FN_0081z;
	// Recovered native field offset: +0xF4
	private List<int> rbimXB_0081;
	// Recovered native field offset: +0xF8
	private List<int> _0060DazQkO;
	// Recovered native field offset: +0xFC
	private List<int> negsBBX;
	// Recovered native field offset: +0x100
	private List<iZnQCzr> CrsfNuP;
	// Recovered native field offset: +0x104
	private List<iZnQCzr> cWFjMLt;
	// Recovered native field offset: +0x108
	private Dictionary<int, List<int>> LF_007Eu_007B_005Bm;
	// Recovered native field offset: +0x10C
	private Dictionary<int, List<int>> dB_0060Zfge;
	// Recovered native field offset: +0x110
	private Dictionary<int, List<int>> HFyD_007Cip;
	private const float SgdSaMS = 60f;
	// Recovered native field offset: +0x114
	private int SpmQ_005EKO;
	// Recovered native field offset: +0x118
	private Dictionary<int, fHK_007DTco> fRifKo_007F;
	// Recovered native field offset: +0x11C
	private Camera uzw_0082_005BYJ;
	// Recovered native field offset: +0x120
	private byte c_0080RK_005BoM;
	// Recovered native field offset: +0x121
	private byte kRUmjpP;
	// Recovered native field offset: +0x124
	private Vector3 BpSkc_007Fm;
	private const float kEjZVTm = 6f;
	private const float fKj_007Bq_005Ez = 12f;
	// Recovered native field offset: +0x18
	private static float _005Brj_0060Ed_005D;
	// Recovered native field offset: +0x1C
	private static float _005EIs_007CPhr;
	// Recovered native field offset: +0x130
	private int ciMbZYN;
	// Recovered native field offset: +0x134
	public int m_treeTypeBias;
	// Recovered native field offset: +0x138
	public bool m_IsVariableTreeTypeBias;
	// Recovered native field offset: +0x13C
	private short[] vzbBpmy;
	// Recovered native field offset: +0x140
	private List<short> CG_007DIUUu;
	// Recovered native field offset: +0x144
	private short[,] KYRmThT;
	// Recovered native field offset: +0x148
	private Material DQcMdIc;
	// Recovered native field offset: +0x14C
	private Material s_007EXRNmg;
	// Recovered native field offset: +0x150
	private SceneGraphics _005DE_0060v_007Cv_005B;
	// Recovered native field offset: +0x154
	private Vector2 XrMrqkL;
	// Recovered native field offset: +0x15C
	private Vector2 X_0060T_007B_007BVO;
	// Recovered native field offset: +0x164
	private List<int> rHMb_0082cu;
	// Recovered native field offset: +0x168
	private bool lzYw_0080X_007D;
	// Recovered native field offset: +0x16C
	private List<iZnQCzr> tOaR_005E_0081_005D;
	// Recovered native field offset: +0x170
	private List<iZnQCzr> A_007EyTfru;
	// Recovered native field offset: +0x174
	[SerializeField] public GameObject m_treeRootGO;
	// Recovered native field offset: +0x178
	public GrassSystem m_grassSystem;
	// Recovered native field offset: +0x17C
	private bool SJ_007B_007D_007CXF;
	// Recovered native field offset: +0x20
	private static bool jp_0082yUo_005E;
	// Recovered native field offset: +0x180
	private int DupSlm_0081;
	// Recovered native field offset: +0x184
	private bool ENLw_0082_0081_007C;
	// Recovered native field offset: +0x185
	private bool hjo_007E_007DgZ;
	// Recovered native field offset: +0x186
	private bool awktrUs;
	// Recovered native field offset: +0x187
	private bool HksvPE_005D;
	// Recovered native field offset: +0x188
	private bool OKSPSMA;
	// Recovered native field offset: +0x189
	private bool vQYCy_0081u;
	// Recovered native field offset: +0x18C
	private Vector2[] H_0081_007CqJ_0080W;
	// Recovered native field offset: +0x190
	private bool Z_007Dx_007CjaG;
	// Recovered native field offset: +0x191
	private bool mbwOtCH;
	// Recovered native field offset: +0x194
	private int W_005Elukf_0082;
	// Recovered native field offset: +0x198
	private int PXusPcx;

	public List<e_007Frosuy> IYHQokN
	{
		// Native getter RVA 0x17B6A94: LDR r0, [r0, #0x70].
		get { return sFoUm_0080_005D; }
		// Native setter RVA 0x17B6A9C: STR r1, [r0, #0x70].
		private set { sFoUm_0080_005D = value; }
	}

	public TreeSystem() { }
	private void Start() { }
	public void Init() { }
	private void LateUpdate() { }
	public void SimuateVegetation(bool FEJD_007BZm = false) { }
	public void InitVegetationMeshes() { }
	private void jIATRCj() { }
	private bool YPHvnDL() { return default; }
	private bool UXOIzKi() { return default; }
	private bool cOj_007FSld() { return default; }
	private void s_0082Z_0082XK_0060() { }
	private void ccYykzf() { }
	private void G_007D_007DuNsu() { }
	public Material GetTreeMaterial(e_007Frosuy s_007FmHBQG)
	{
		// Native RVA 0x17BE748:
		// group = LH_007BrgGb[data+0x10], material = group.materials[data+0x0C].
		WQ_005Efvaa group = LH_007BrgGb[s_007FmHBQG._0060eAuqPr];
		return group.G_0080NEAfE[s_007FmHBQG._005ETfNEWn];
	}

	public MaterialPropertyBlock GetTreeMaterialPropBlock(e_007Frosuy s_007FmHBQG)
	{
		// Native RVA 0x17BE824 uses the same indices, but reads the
		// MaterialPropertyBlock list at WQ_005Efvaa +0x14.
		WQ_005Efvaa group = LH_007BrgGb[s_007FmHBQG._0060eAuqPr];
		return group.kNvuNjC[s_007FmHBQG._005ETfNEWn];
	}
	private void _0060R_007EJBCv() { }
	private void _005D_0081Q_005BiV_0082() { }
	private void _005ERhzzdJ() { }
	private void z_005BOZPtf() { }
	private Vector2 t_005B_007DMQXK(Vector2 cC_007Ciom_007F, Vector2 UIjBnlQ) { return default; }
	private void AnQoaQe(Vector2 xalsieD, Vector2 l_0081JOfHv, ref Vector2 F_007CkKBRv, ref Vector2 zhingtk, float P_0060nWxAH) { }
	private void QRRCFrj(Vector2 xalsieD, Vector2 l_0081JOfHv, ref Vector2 F_007CkKBRv, ref Vector2 zhingtk, float P_0060nWxAH) { }
	private bool O_007DW_007D_007Bpl(ref Vector2 F_007CkKBRv, ref Vector2 zhingtk, float P_0060nWxAH, ref Vector2 cf_007FZLEW, ref Vector2 DzGG_0082_0081K) { return default; }
	public void OnCameraChanged(Camera W_007Dh_007Fj_0081d) { }
	private void zaNz_0081_005Ea() { }
	private void ryr_0080jaR(ref Vector2 F_007CkKBRv, ref Vector2 zhingtk, float P_0060nWxAH) { }
	private void k_007FgWjUv() { }
	private void SzjyFVA(ref int _007F_0081SfGqB, ref short Mto_005DV_007DT, ref int aeKKk_0080P, ref int Y_007F_007Dpq_007EF) { }
	private void _005EK_0081uXfo(bool oDf_005E_0081Hp) { }
	private void mmXjyA_0081(ref _0081Y_007DC_0081_005Ej HfePNiZ, int _007BNRR_0081yd, byte LzyN_007E_005DL, byte jj_007F_007CcW_005B, byte EMnYYsE) { }
	private int M_005BMcmQi(ref _0081Y_007DC_0081_005Ej HfePNiZ, int _0082n_0060wnjP, int zZ_007DlBFx, int _0081UkEepM) { return default; }
	private void RtxZTG_005E(ref _0081Y_007DC_0081_005Ej HfePNiZ) { }
	public void RecycleBushGroupList() { }
	public void AddBushGroup(int OHNr_007BOA, List<int> zhHU_007E_005Em, int DQeTK_005Dm, int IL_0082QRky, float hhBOeQo = 0f) { }
}
}
