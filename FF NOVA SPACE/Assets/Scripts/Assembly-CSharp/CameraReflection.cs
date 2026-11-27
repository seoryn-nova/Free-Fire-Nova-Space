using UnityEngine;

/// <summary>
/// Free Fire 1.62.2 CameraReflection declaration recovery.
/// The public Inspector fields and enum values are restored from the matching
/// IL2CPP declaration artifact. Reflection-camera setup and render lifecycle
/// logic are not reconstructed here.
/// </summary>
public class CameraReflection : MonoBehaviour
{
    public enum SizeEnum
    {
        Sixteenth = 0x40,
        Eighth = 0x80,
        Quarter = 0x100,
        Half = 0x200,
        One = 0x400
    }

    public enum ReflectDistrict
    {
        Sea = 0,
        Dam = 1,
        UnderDam = 2
    }

    public const int DISTRICT_COUNT = 3;

    public CameraClearFlags clearFlag;   // +0x0C
    public Color backgroundColor;        // +0x10
    public SizeEnum sizeType;            // +0x20
    [SerializeField]
    private float horizonY; // +0x24

    public CameraReflection()
    {
    }
}
