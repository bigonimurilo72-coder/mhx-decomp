// FUN_088cef38 @ 088cef38 (size 492)

void FUN_088cef38(int param_1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar6 + DAT_089ef680;
      if ((0x96 < uVar4) && (iVar2 = FUN_088043bc(0x43340000,param_1,DAT_08a27a00), iVar2 != 0)) {
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else {
      *(byte *)(param_1 + 0x27) = bVar1 + 1;
      *(undefined4 *)(param_1 + 0x54) = 0x3c1374bc;
      uVar5 = 3;
      *(float *)(param_1 + 0x48) = DAT_089ef680 * -1.7;
      if (*(char *)(param_1 + 0x6b) == '\0') {
        uVar5 = 0;
      }
      FUN_088184e0(&DAT_089f2a00,uVar5);
      *(undefined4 *)(param_1 + 0x98) = 1;
    }
  }
  else if (bVar1 < 3) {
    fVar6 = -0.1;
    sVar3 = 0;
    if (*(short *)(param_1 + 100) != 0) {
      sVar3 = *(short *)(param_1 + 100) + 0x100;
    }
    *(short *)(param_1 + 100) = sVar3;
    if (*(float *)(param_1 + 0x48) < -0.1) {
      fVar6 = *(float *)(param_1 + 0x48) + DAT_089ef680 * 0.018;
    }
    *(float *)(param_1 + 0x48) = fVar6;
    FUN_08804060(param_1);
    fVar6 = *(float *)(param_1 + 0x70) - 85.0;
    if (*(float *)(param_1 + 0x30) < fVar6) {
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(float *)(param_1 + 0x30) = fVar6;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  else if (bVar1 < 4) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

