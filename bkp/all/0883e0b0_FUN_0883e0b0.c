// FUN_0883e0b0 @ 0883e0b0 (size 76)

undefined4 FUN_0883e0b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0883e070();
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x25) = 5;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return 1;
  }
  return 0;
}

