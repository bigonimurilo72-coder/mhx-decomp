// FUN_0885ac50 @ 0885ac50 (size 112)

undefined4 FUN_0885ac50(int param_1)

{
  if ((0.0 < *(float *)(param_1 + 0x48)) && ((*(ushort *)(param_1 + 0x14e) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return 1;
  }
  if ((*(float *)(param_1 + 0x48) < 0.0) && ((*(ushort *)(param_1 + 0x14e) & 2) != 0)) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return 1;
  }
  return 0;
}

