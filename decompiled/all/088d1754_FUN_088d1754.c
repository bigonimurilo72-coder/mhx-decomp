// FUN_088d1754 @ 088d1754 (size 228)

void FUN_088d1754(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 0x3fc00000;
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x4c) = 0x40000000;
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_08804040(param_1);
  *(short *)(param_1 + 0x60) =
       (short)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * 256.0);
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 256.0);
  iVar1 = FUN_088041e8(0x42200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

