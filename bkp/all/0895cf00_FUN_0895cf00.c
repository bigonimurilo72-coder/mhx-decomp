// FUN_0895cf00 @ 0895cf00 (size 172)

void FUN_0895cf00(int param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_20;
  int local_1c;
  
  local_1c = *(int *)(param_1 + 0x14) + -1;
  local_20 = param_4;
  iVar1 = FUN_089a4c14(&local_1c,&local_20);
  piVar2 = (int *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
  puVar3 = (uint *)*piVar2;
  uVar4 = puVar3[1];
  *param_3 = *puVar3;
  param_3[1] = uVar4;
  *puVar3 = (param_2 & 0xff000000) >> 8 | 0x10000000;
  puVar3[1] = param_2 & 0xffffff | 0x8000000;
  *piVar2 = (int)param_3;
  return;
}

