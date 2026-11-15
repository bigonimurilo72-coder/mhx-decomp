// FUN_088aa230 @ 088aa230 (size 376)

void FUN_088aa230(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  FUN_088ad3ec();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b2b40 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b2b44)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2b42 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar5) + *(short *)(&DAT_089b2b42 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar5 = iVar5 + *psVar3;
  }
  (*pcVar2)(iVar5);
  if (*(char *)(param_1 + 0x25) == '\v') {
    uVar4 = *(undefined4 *)(param_1 + 0xc4);
  }
  else {
    FUN_08807100(param_1);
    uVar4 = *(undefined4 *)(param_1 + 0xc4);
  }
  iVar1 = FUN_08963d88(uVar4,0xf);
  fVar7 = *(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
  fVar6 = (*(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30)) + 11.2;
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
  *(float *)(param_1 + 0x2d4) = (*(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30)) - 19.2;
  if (fVar6 < fVar7) {
    *(float *)(param_1 + 0x2d0) = fVar7;
    fVar6 = *(float *)(iVar1 + 0x30);
  }
  else {
    *(float *)(param_1 + 0x2d0) = fVar6;
    fVar6 = *(float *)(iVar1 + 0x30);
  }
  *(float *)(param_1 + 0x2e0) = fVar6 - *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x2e8) = *(float *)(iVar1 + 0x38) - *(float *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x25) != '\0') {
    if (*(char *)(param_1 + 0x8d) == '\0') {
      FUN_088a9a08(param_1);
    }
    else {
      FUN_088a9a94(param_1);
    }
  }
  return;
}

