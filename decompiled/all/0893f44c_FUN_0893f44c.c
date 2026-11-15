// FUN_0893f44c @ 0893f44c (size 204)

void FUN_0893f44c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  if (*(float *)(param_1 + 0x78) <= -360.0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x78) - DAT_089ef680 * 8.0;
  }
  *(float *)(param_1 + 0x78) = fVar6;
  iVar4 = param_1 + *(short *)(&DAT_089bbab8 + iVar1);
  pcVar2 = (code *)(&PTR_LAB_089bbabc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bbaba + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bbaba + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  uVar5 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar5,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

