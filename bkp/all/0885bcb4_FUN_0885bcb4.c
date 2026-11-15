// FUN_0885bcb4 @ 0885bcb4 (size 216)

void FUN_0885bcb4(int param_1,char param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  param_3 = param_3 & 0xffff;
  iVar1 = FUN_08963dbc(*(undefined4 *)(param_1 + 0xc4));
  if (iVar1 + -1 < (int)param_3) {
    param_3 = 0;
  }
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),param_3);
  local_30 = *(undefined4 *)(iVar1 + 0x30);
  local_2c = *(undefined4 *)(iVar1 + 0x34);
  local_28 = *(undefined4 *)(iVar1 + 0x38);
  if (param_2 == '\0') {
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    uVar2 = (&DAT_089b0eb8)[param_3];
  }
  else {
    FUN_08952de8(1,&local_30,*(undefined2 *)(param_1 + 0x66));
    uVar2 = (&DAT_089b0eb8)[param_3];
  }
  FUN_08952f40(uVar2,&local_30,5);
  return;
}

