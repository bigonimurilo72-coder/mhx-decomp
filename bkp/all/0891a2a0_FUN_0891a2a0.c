// FUN_0891a2a0 @ 0891a2a0 (size 80)

void FUN_0891a2a0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  *param_2 = *param_2 | 0x1100;
  uVar1 = FUN_0891a080();
  param_2[0xd] = uVar1;
  iVar2 = FUN_0891a10c(param_1);
  param_2[9] = iVar2 + 0x40;
  return;
}

