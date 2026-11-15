// FUN_0888df5c @ 0888df5c (size 112)

void FUN_0888df5c(int param_1)

{
  *(undefined1 *)(param_1 + 0xe4) = 10;
  *(undefined2 *)(param_1 + 0xde) = 0x100;
  if (*(ushort *)(param_1 + 0x314) < 0x11) {
    FUN_0880701c(param_1,1,0,0x10);
  }
  else {
    FUN_0880701c(param_1,0,0,0x10);
  }
  *(undefined1 *)(param_1 + 0xe4) = 0;
  return;
}

