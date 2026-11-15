// FUN_0891289c @ 0891289c (size 64)

undefined4 FUN_0891289c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint local_10;
  
  uVar1 = 0xffffffff;
  FUN_08913a58(param_1,param_2,&local_10);
  if ((local_10 & 3) == 3) {
    uVar1 = 0;
  }
  return uVar1;
}

