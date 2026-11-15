// FUN_08924e70 @ 08924e70 (size 64)

undefined4 FUN_08924e70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_08924c08(param_1,2,param_2);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

