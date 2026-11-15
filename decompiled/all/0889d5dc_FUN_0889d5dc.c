// FUN_0889d5dc @ 0889d5dc (size 104)

void FUN_0889d5dc(int param_1)

{
  *(undefined1 *)(param_1 + 0xe4) = 10;
  if (*(ushort *)(param_1 + 0x314) < 0x11) {
    FUN_0880701c(param_1,1,0,0x10);
  }
  else {
    FUN_0880701c(param_1,0,0,0x10);
  }
  *(undefined1 *)(param_1 + 0xe4) = 0;
  return;
}

