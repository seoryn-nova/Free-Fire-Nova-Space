// Free Fire 1.62.2 declaration recovery from the matching IL2CPP/ILSpy artifact.
// Native method bodies were unavailable; empty/default-return bodies are metadata stubs.
using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{

[ExecuteInEditMode]
public class GrassSystem : MonoBehaviour
{
	public struct ICsh_005BZN
	{
		// Recovered native field offset: +0x0
		public float OVQDmKd;
		// Recovered native field offset: +0x4
		public int jpBcQmx;
		// Recovered native field offset: +0x8
		public int W_007Bbt_007C_0080J;
		// Recovered native field offset: +0xC
		public int poS_007Drz_007F;
		// Recovered native field offset: +0x10
		public int qcjmhIi;
		// Recovered native field offset: +0x14
		public int _0080wpSWU_007D;
		// Recovered native field offset: +0x18
		public int FAWPLv_0082;
		// Recovered native field offset: +0x1C
		public bool TSPi_0082uf;
		public ICsh_005BZN(int LzyN_007E_005DL, int jj_007F_007CcW_005B, float hhBOeQo = 0f, int _0082_007FH_0080K_007EP = -1, int FzuwkJf = -1, int MM_007Cq_0082_007Eh = 0, int uktPr_007Fc = 0) { }
	}

	public struct NVgYqq_007D
	{
		// Recovered native field offset: +0x0
		public int FAhN_005BKO;
		// Recovered native field offset: +0x4
		public int OcdEGfQ;
		public NVgYqq_007D(int Rv_0080OJF_007B, int HrLWiBw) { }
	}

	private class FfoGGX_0080 : IComparer<NVgYqq_007D>
	{
		public FfoGGX_0080() { }
		public int Compare(NVgYqq_007D _0080Zx_0080_005BBo, NVgYqq_007D nQrx_0080Gw) { return default; }
	}

	// Recovered native field offset: +0xC
	public string m_mapName;
	// Recovered native field offset: +0x10
	public GameObject m_grassPrefab0;
	// Recovered native field offset: +0x14
	public GameObject m_grassPrefab1;
	// Recovered native field offset: +0x18
	public GameObject m_grassPrefab2;
	// Recovered native field offset: +0x1C
	public GameObject m_grassBillboardPrefab;
	// Recovered native field offset: +0x20
	public string m_grassPrefab0_ResName;
	// Recovered native field offset: +0x24
	public string m_grassPrefab1_ResName;
	// Recovered native field offset: +0x28
	public string m_grassPrefab2_ResName;
	// Recovered native field offset: +0x2C
	private List<GrassInst> KpyXJOd;
	// Recovered native field offset: +0x30
	public float m_grassMaskStartX;
	// Recovered native field offset: +0x34
	public float m_grassMaskStartZ;
	// Recovered native field offset: +0x38
	public float m_grassMaskStartY;
	// Recovered native field offset: +0x3C
	public float m_grassMaskSizeX;
	// Recovered native field offset: +0x40
	public float m_grassMaskSizeZ;
	// Recovered native field offset: +0x44
	public float m_grassMaskSizeY;
	public const float m_grassMaskCellSize = 60f;
	public const float m_grassMaskSubCellSize = 20f;
	public const float m_grassViewDist = 100f;
	// Recovered native field offset: +0x48
	public int m_grassCellNumW;
	// Recovered native field offset: +0x4C
	public int m_grassCellNumH;
	public const int m_grassSubCellNumW = 3;
	public const int m_grassSubCellNumH = 3;
	// Recovered native field offset: +0x50
	private int JYIXZs_005B;
	// Recovered native field offset: +0x54
	private int BzO_0080_005E_007DA;
	// Recovered native field offset: +0x0
	private static int[] SiABNV_007C;
	// Recovered native field offset: +0x58
	private Vector2[] BAvwtiU;
	// Recovered native field offset: +0x4
	private static int[] _005Dwv_005EVqL;
	// Recovered native field offset: +0x8
	private static int UNf_005BcOE;
	// Recovered native field offset: +0xC
	private static int dRLHOIV;
	// Recovered native field offset: +0x10
	private static float qEWZkkG;
	// Recovered native field offset: +0x14
	private static int[] qUl_0060Btc;
	// Recovered native field offset: +0x18
	private static float[,] SgXauai;
	// Recovered native field offset: +0x5C
	private float AasCzus;
	// Recovered native field offset: +0x60
	private float YICIK_0081S;
	// Recovered native field offset: +0x64
	private float DNXMICp;
	// Recovered native field offset: +0x68
	private float Tx_0080RHu_0081;
	// Recovered native field offset: +0x6C
	private int JFmOOWh;
	// Recovered native field offset: +0x70
	private int _007CAaA_007Evn;
	// Recovered native field offset: +0x74
	private Dictionary<int, List<Vector3>> NuVHa_005Ea;
	// Recovered native field offset: +0x78
	private Dictionary<int, List<Vector2>> WF_007EHOza;
	// Recovered native field offset: +0x7C
	private Dictionary<int, List<Color32>> htCPD_0082t;
	// Recovered native field offset: +0x80
	private Dictionary<int, List<int>> v_005EYgEb_0082;
	// Recovered native field offset: +0x84
	private List<Vector3> M_007EHR_007DhL;
	// Recovered native field offset: +0x88
	private List<Vector2> _007CHT_007CVXS;
	// Recovered native field offset: +0x8C
	private List<int> uqZFQ_007Dr;
	// Recovered native field offset: +0x90
	private Material ufTIHsL;
	// Recovered native field offset: +0x94
	private Material mvkDIuc;
	// Recovered native field offset: +0x98
	private List<Vector3> a_005DS_007FdXC;
	// Recovered native field offset: +0x9C
	private List<Color32> q_0081r_0060l_007Ck;
	// Recovered native field offset: +0xA0
	private List<Vector3> tjVM_007C_005D_007D;
	// Recovered native field offset: +0xA4
	private List<Vector3> PQT_007Ed_005BE;
	// Recovered native field offset: +0xA8
	private Mesh jjE_007Digw;
	// Recovered native field offset: +0xAC
	private Mesh SPgreYj;
	// Recovered native field offset: +0xB0
	private Camera uzw_0082_005BYJ;
	// Recovered native field offset: +0xB4
	private GrassCell[] pqn_007DlRn;
	// Recovered native field offset: +0xB8
	private Dictionary<GrassSubCell, ICsh_005BZN> _005EDqbpX_0080;
	// Recovered native field offset: +0xBC
	private Dictionary<GrassSubCell, ICsh_005BZN> vbyoS_005DH;
	// Recovered native field offset: +0xC0
	private Dictionary<GrassSubCell, ICsh_005BZN> AHZ_0082pip;
	// Recovered native field offset: +0xC4
	private List<GrassSubCell> jwFmeg_007E;
	// Recovered native field offset: +0xC8
	private List<GrassSubCell> wYk_007BPYV;
	// Recovered native field offset: +0xCC
	private List<GrassSubCell> _005EjMd_005D_007DI;
	// Recovered native field offset: +0xD0
	private List<GrassSubCell> dDR_0060zAj;
	// Recovered native field offset: +0xD4
	private List<GrassSubCell> Q_005Erw_005EQ_007D;
	// Recovered native field offset: +0xD8
	private List<NVgYqq_007D> Vkzn_007DaX;
	// Recovered native field offset: +0xDC
	private List<NVgYqq_007D> eloaD_005Dy;
	// Recovered native field offset: +0xE0
	private FfoGGX_0080 JdS_0081_007FX_005D;
	// Recovered native field offset: +0xE4
	private bool mxCEhNy;
	// Recovered native field offset: +0xE5
	private bool bqgeaZQ;
	// Recovered native field offset: +0xE8
	private int MB_005E_005ENLH;
	// Recovered native field offset: +0xEC
	private bool SJ_007B_007D_007CXF;
	// Recovered native field offset: +0xF0
	public float[] m_spriteScale;
	// Recovered native field offset: +0xF4
	public TreeSystem m_treeSystem;
	// Recovered native field offset: +0xF8
	private SceneGraphics _005DE_0060v_007Cv_005B;
	// Recovered native field offset: +0xFC
	private bool ENLw_0082_0081_007C;
	// Recovered native field offset: +0xFD
	private bool hjo_007E_007DgZ;
	// Recovered native field offset: +0xFE
	private bool awktrUs;
	// Recovered native field offset: +0xFF
	private bool jp_0082yUo_005E;
	// Recovered native field offset: +0x100
	private bool yHSUOHc;
	// Recovered native field offset: +0x104
	private float jN_007Bi_005BVW;
	// Recovered native field offset: +0x108
	private Dictionary<GrassSubCell, ICsh_005BZN> j_0080TVU_005BU;
	// Recovered native field offset: +0x10C
	private Vector2[] H_0081_007CqJ_0080W;

	public List<GrassInst> u_005DYARaf
	{
		// Native getter RVA 0x13B71E4: LDR r0, [r0, #0x2C].
		get { return KpyXJOd; }
		// Native setter RVA 0x13B71EC: STR r1, [r0, #0x2C].
		private set { KpyXJOd = value; }
	}

	public List<GrassSubCell> g_007B_007EoxD_0060
	{
		// Native getter RVA 0x13B71F4: LDR r0, [r0, #0xC4].
		get { return jwFmeg_007E; }
		// Native setter RVA 0x13B71FC: STR r1, [r0, #0xC4].
		private set { jwFmeg_007E = value; }
	}

	public GrassSystem() { }
	private bool YPHvnDL() { return default; }
	private bool UXOIzKi() { return default; }
	private bool cOj_007FSld() { return default; }
	private void Start() { }
	private void GFTH_0060_007EC() { }
	private void LateUpdate() { }
	public string CombinePrefabResName(string nBtiYTt) { return null; }
	public static void GetPrefabByResName(string X_007CzS_007DPZ, ref GameObject _0060MO_007CdJV) { }
	public void InitGrassPrefab() { }
	private void H_0082Qt_007CN_0060() { }
	public void OnCameraChanged(Camera W_007Dh_007Fj_0081d) { }
	private void hKhxxNe() { }
	private void zczz_007CKH() { }
	public void ChangeGrassShowByRect(bool qMDVvpL, params Rect[] _005B_007Fn_005BKQ_007D) { }
	private void Z_005Bip_0080rT() { }
	private void OnDrawGizmos() { }
	private Vector3 k_007FtUnoM(Vector3 cC_007Ciom_007F, float FBkbgh_0081, int fkiuLi_0060) { return default; }
	public void FetchGrassPrefabVerts() { }
	private float of_007CBXWb(int fkiuLi_0060) { return default; }
	public int GetTypeID(int fkiuLi_0060) { return default; }
	private int wqiWO_0060H(int fkiuLi_0060) { return default; }
	private void _005BLM_007F_007D_007BG() { }
	private bool O_007DW_007D_007Bpl(ref Vector2 F_007CkKBRv, ref Vector2 zhingtk, float P_0060nWxAH, ref Vector2 cf_007FZLEW, ref Vector2 DzGG_0082_0081K) { return default; }
	private void QAhXGNA(Vector3 lyabLZX, Quaternion _0060ieRYQU, ref Vector3 _0080_007E_007CqSSm, float k_0081_0082PAMT, int U_0082O_007DJNW) { }
	private void EgUanTz(ICsh_005BZN S_007Et_007CLbE) { }
	private void Fr_0060_007CTow(ICsh_005BZN S_007Et_007CLbE) { }
	private void znGyR_005EC() { }
	private void Fvcj_005E_007Ex(ref int dEGBnjO, int HrLWiBw) { }
	private void w_007F_007EQSWe(ref int dEGBnjO, int HrLWiBw) { }
}
}
