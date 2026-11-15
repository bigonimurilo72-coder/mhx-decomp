// FUN_08936578 @ 08936578 (size 108)

void FUN_08936578(int param_1)

{
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    FUN_0880701c(param_1,6,1,0x10);
    FUN_08804544(param_1,0x1005e);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

