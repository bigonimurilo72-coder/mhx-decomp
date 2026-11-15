// FUN_088d8b04 @ 088d8b04 (size 328)

void FUN_088d8b04(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c) < 130.0) {
    if (DAT_08a2784c == '\x04') {
      FUN_088184e0(&DAT_089f2a00,(uint)*(byte *)(param_1 + 0x6b) * 2 + 5);
    }
    else if (DAT_08a2784c == '\t') {
      FUN_088184e0(&DAT_089f2a00,0);
    }
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40400000;
    DAT_08a27918 = 0xbf800000;
    if (DAT_08a2784c == '\x04') {
      iVar1 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_088074ac(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cee28;
        iVar2 = iVar1;
      }
      *(int *)(param_1 + 0x94) = iVar2;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x6b) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x70) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x78) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x7c) = *(undefined4 *)(param_1 + 0x34);
      }
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  }
  return;
}

