// FUN_089139b0 @ 089139b0 (size 168)

void FUN_089139b0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  FUN_089139a8(param_1,iVar3);
  uVar1 = FUN_08912fa8(param_1,param_2);
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  iVar2 = FUN_089139a0(param_1,iVar3);
  if (iVar2 < 1) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  }
  else {
    iVar2 = FUN_089139a8(param_1,iVar3);
    if (iVar2 != 3) {
      FUN_08913494(param_1,iVar3);
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    }
  }
  return;
}

