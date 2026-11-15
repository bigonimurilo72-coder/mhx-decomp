// FUN_088df93c @ 088df93c (size 336)

void FUN_088df93c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  code *pcVar5;
  float fVar6;
  
  FUN_08807100();
  FUN_0880e1d0(param_1);
  if (*(char *)(param_1 + 0x31e) != '\0') {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 1) != 0) {
      if ((uVar2 & 2) != 0) {
        FUN_08804544(param_1,0x30073);
        uVar2 = *(uint *)(param_1 + 0x78);
        goto LAB_088df9c0;
      }
      FUN_08804544(param_1,0x30074);
    }
  }
  uVar2 = *(uint *)(param_1 + 0x78);
LAB_088df9c0:
  if ((uVar2 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  else {
    fVar6 = *(float *)(param_1 + 0x1c);
    if (fVar6 < 2.1474836e+09) {
      iVar3 = (int)fVar6;
    }
    else {
      iVar3 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x1c) = fVar6 - DAT_089ef680;
    if (iVar3 == 0) {
      FUN_08804544(param_1,0x10079);
      *(undefined4 *)(param_1 + 0x1c) = 0x42480000;
    }
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  iVar3 = (uint)bVar1 * 8;
  param_1 = param_1 + *(short *)(&DAT_089b4248 + iVar3);
  pcVar5 = (code *)(&PTR_LAB_089b424c)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b424a + iVar3) != 0) {
    psVar4 = (short *)(*(int *)(pcVar5 + param_1) + *(short *)(&DAT_089b424a + iVar3) * 8);
    pcVar5 = *(code **)(psVar4 + 2);
    param_1 = param_1 + *psVar4;
  }
  (*pcVar5)(param_1);
  return;
}

