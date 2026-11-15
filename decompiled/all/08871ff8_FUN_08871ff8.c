// FUN_08871ff8 @ 08871ff8 (size 440)

void FUN_08871ff8(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (0x9f < uVar3) {
    fVar5 = **(float **)(param_1 + 0x20) - *(float *)(param_1 + 0x2c);
    if (99.0 < fVar5) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      sVar4 = *(short *)(param_1 + 0x66);
      sVar2 = *(short *)(param_1 + 0x62);
    }
    else if (fVar5 < -99.0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      sVar4 = *(short *)(param_1 + 0x66);
      sVar2 = *(short *)(param_1 + 0x62);
    }
    else {
      uVar1 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar1;
      sVar4 = *(short *)(param_1 + 0x66);
      sVar2 = *(short *)(param_1 + 0x62);
    }
    if (sVar2 != sVar4) {
      FUN_0880701c(param_1,0x16,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 3;
      return;
    }
    FUN_0880701c(param_1,0xe,1,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 2;
  }
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x70)) {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  return;
}

