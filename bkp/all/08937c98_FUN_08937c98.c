// FUN_08937c98 @ 08937c98 (size 188)

void FUN_08937c98(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bb448 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bb44c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bb44a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bb44a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  FUN_0880b624(param_1,&local_20);
  return;
}

