// FUN_08925420 @ 08925420 (size 60)

undefined4 FUN_08925420(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_08925354(param_1,param_2);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

