// FUN_08980588 @ 08980588 (size 48)

void FUN_08980588(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_089806b0(param_1,param_2);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(int *)(iVar1 + 0x18) = iVar1 + 4;
  FUN_08922c90(iVar1 + 0x1c);
  return;
}

