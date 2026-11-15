// FUN_08845460 @ 08845460 (size 704)

void FUN_08845460(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 4096.0);
  fVar7 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    uVar5 = (uint)fVar7;
  }
  else {
    uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar5) {
    FUN_08804544(param_1,0x20046);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    uVar5 = (uint)fVar7;
  }
  else {
    uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar5) {
    local_30 = *(float *)(DAT_08a27a00 + 0x2c);
    local_28 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_2c = *(float *)(DAT_08a27a00 + 0x30) + 20.0;
    sVar1 = *(short *)(param_1 + 0x78);
    sVar2 = (short)(int)(DAT_089ef680 * 1456.0);
    sVar3 = FUN_08805448(param_1 + 0x2c,&local_30);
    if ((sVar1 - sVar3 & 0x8000U) == 0) {
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) - sVar2;
    }
    else {
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + sVar2;
    }
    local_2c = local_2c - 10.0;
    fVar7 = *(float *)(param_1 + 0x2c) - local_30;
    fVar8 = *(float *)(param_1 + 0x30) - local_2c;
    if (SQRT(fVar7 * fVar7 + fVar8 * fVar8) < 12.5) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
      if ((*(char *)(param_1 + 799) == '\0') &&
         (*(float *)(DAT_08a27a00 + 0x348) = *(float *)(DAT_08a27a00 + 0x348) + 1.0,
         28.0 < *(float *)(DAT_08a27a00 + 0x348))) {
        *(undefined4 *)(DAT_08a27a00 + 0x348) = 0x41e00000;
      }
    }
  }
  FUN_08926514(0x40200000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
  FUN_08804060(param_1);
  FUN_08845720(param_1);
  uVar6 = FUN_088044dc(param_1);
  iVar4 = FUN_088041e8(uVar6,param_1);
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

