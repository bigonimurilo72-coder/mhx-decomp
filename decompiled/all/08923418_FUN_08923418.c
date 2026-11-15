// FUN_08923418 @ 08923418 (size 148)

undefined4 FUN_08923418(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_08980a1c(&DAT_08a27a18,
                       (uint)*(byte *)(param_2 + 3) * 0x10000 + (uint)*(byte *)(param_2 + 2) * 0x100
                       + (uint)*(byte *)(param_2 + 1));
  if (iVar1 == 0) {
    iVar1 = FUN_089806b0(&DAT_08a27a18,param_4);
    uVar2 = FUN_08922a44(iVar1 + 0x1c,param_3,0x10);
  }
  return uVar2;
}

