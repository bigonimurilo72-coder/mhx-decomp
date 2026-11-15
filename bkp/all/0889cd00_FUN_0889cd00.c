// FUN_0889cd00 @ 0889cd00 (size 700)

void FUN_0889cd00(int param_1)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x6d) == '\0') {
    if (*(char *)(param_1 + 0x26) == '\0') {
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         (*(int *)(param_1 + 0xac) != *(int *)(*(int *)(param_1 + 0xa8) + 8))) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
        *(undefined1 *)(param_1 + 0x24) = 3;
        return;
      }
      FUN_0880786c(param_1,0);
      iVar2 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),1);
      *(float *)(param_1 + 0x44) = (*(float *)(param_1 + 0x2c) - *(float *)(iVar2 + 0x30)) * 0.2;
      *(float *)(param_1 + 0x48) = (*(float *)(param_1 + 0x30) - *(float *)(iVar2 + 0x34)) * 0.2;
      fVar5 = *(float *)(iVar2 + 0x38);
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(float *)(param_1 + 0x4c) = (*(float *)(param_1 + 0x34) - fVar5) * 0.5;
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_08804040(param_1);
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 0x800;
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0x400;
    iVar2 = FUN_088041e8(0x41a00000,param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else {
    if (*(char *)(param_1 + 0x26) == '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
        fVar5 = 8.0;
      }
      else {
        fVar5 = 5.0;
      }
      sVar3 = (short)(((uint)*(byte *)(param_1 + 0x6b) << 0x17) >> 0x10);
      fVar4 = (float)(&DAT_089b6040)[(int)sVar3 & 0xfff];
      *(float *)(param_1 + 0x44) = fVar4 * fVar5;
      fVar6 = (float)(&DAT_089b6040)[(int)sVar3 + 0x400U & 0xfff];
      *(undefined4 *)(param_1 + 0x4c) = 0xc0000000;
      *(float *)(param_1 + 0x48) = -(fVar6 * fVar5);
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - fVar4 * fVar5 * 20.0;
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - -(fVar6 * fVar5) * 20.0;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - -40.0;
    }
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_08804040(param_1);
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 0x800;
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0x400;
    fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar1 = (int)fVar5 == 0;
    }
    else {
      bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

