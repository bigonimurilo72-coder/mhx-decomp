// FUN_0893e908 @ 0893e908 (size 408)

void FUN_0893e908(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (10.0 < *(float *)(DAT_08a27a00 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0xba83126f;
      *(undefined4 *)(param_1 + 0x54) = 0x3ba3d70a;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(undefined2 *)(param_1 + 100) = 0xffff;
    }
  }
  else if (bVar1 < 2) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0x3ba3d70a;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
    FUN_08804000(param_1);
    FUN_08804094(param_1);
  }
  else if (bVar1 < 3) {
    FUN_08804094(param_1);
    FUN_088040d8(param_1);
    FUN_08804060(param_1);
    sVar2 = -0x300;
    if (0xfd00 < *(ushort *)(param_1 + 100)) {
      sVar2 = *(ushort *)(param_1 + 100) - 0x10;
    }
    *(short *)(param_1 + 100) = sVar2;
    iVar3 = FUN_088041e8(0x41a00000,param_1);
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  return;
}

