// FUN_0891a8e0 @ 0891a8e0 (size 160)

int FUN_0891a8e0(int param_1,int *param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar2 = 0;
  if (param_4 != 0) {
    do {
      iVar3 = *param_2;
      FUN_0898c5f4(param_1 + iVar2,*param_3,*(undefined4 *)(iVar3 + 0x10));
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + *(int *)(iVar3 + 0x10);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    } while (uVar1 < param_4);
  }
  return iVar2;
}

