// FUN_0885e720 @ 0885e720 (size 144)

void FUN_0885e720(int param_1)

{
  FUN_08804000();
  FUN_08804020(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if (((*(ushort *)(param_1 + 0x14e) & 2) != 0) || ((*(ushort *)(param_1 + 0x14e) & 8) != 0)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

