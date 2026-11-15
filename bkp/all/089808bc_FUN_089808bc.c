// FUN_089808bc @ 089808bc (size 124)

undefined4 FUN_089808bc(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_089806b0(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_08980ba4(param_1,iVar1,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
    }
    return uVar2;
  }
  uVar2 = FUN_08980a1c(param_1,param_3);
  return uVar2;
}

