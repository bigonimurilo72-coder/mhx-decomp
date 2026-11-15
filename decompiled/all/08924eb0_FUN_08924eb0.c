// FUN_08924eb0 @ 08924eb0 (size 104)

uint FUN_08924eb0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_08924c08(param_1,1,param_2);
  if (iVar1 != 0) {
    return (uint)*(uint3 *)(iVar1 + 0xd);
  }
  return param_2;
}

