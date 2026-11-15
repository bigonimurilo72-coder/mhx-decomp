// FUN_08809020 @ 08809020 (size 124)

void FUN_08809020(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x20) & 0x3f;
  iVar1 = 0x20 - uVar2;
  if (iVar1 < 0) {
    iVar1 = uVar2 - 0x20;
  }
  FUN_0880a580(param_1,param_2,param_3 + (iVar1 * 2 + 0x20) / 6,*(undefined2 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x1e),8,&DAT_089aa574);
  return;
}

