// FUN_08958de4 @ 08958de4 (size 96)

void FUN_08958de4(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0881861c(&DAT_089f2a00,0x10,0xffffffff);
  if (1 < uVar1) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

