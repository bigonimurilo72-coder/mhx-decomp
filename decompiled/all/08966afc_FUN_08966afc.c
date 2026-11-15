// FUN_08966afc @ 08966afc (size 52)

void FUN_08966afc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_08966cd8(param_1,param_3);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x568) = param_2;
  }
  return;
}

