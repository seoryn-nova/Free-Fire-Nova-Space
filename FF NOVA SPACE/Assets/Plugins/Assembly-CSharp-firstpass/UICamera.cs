using UnityEngine;

/// <summary>
/// Partial UICamera contract restored from Free Fire 1.62.2 IL2CPP metadata.
/// This restores only the custom-input delegate and its static publisher field;
/// the remaining NGUI camera/input implementation is not reconstructed here.
/// </summary>
public class UICamera : MonoBehaviour
{
    public delegate void OnCustomInput();

    public static OnCustomInput onCustomInput;
}
