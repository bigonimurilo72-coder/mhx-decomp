// FUN_088f6778 @ 088f6778 (size 164)

void FUN_088f6778(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b4f78 + iVar1);
  pcVar2 = (code *)(&PTR_LAB_089b4f7c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4f7a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b4f7a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30) - 45.0;
  local_18 = 0;
  FUN_0880b624(param_1,&local_20);
  return;
}

