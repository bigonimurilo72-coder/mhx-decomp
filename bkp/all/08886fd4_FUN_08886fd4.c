// FUN_08886fd4 @ 08886fd4 (size 84)

void FUN_08886fd4(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_089f2a00 + 0x140) + 0x7c);
  if (DAT_08a2784c == '\x01') {
    iVar1 = iVar1 + 0x112b0;
  }
  else {
    iVar1 = iVar1 + 0x13b0;
    if (DAT_08a2784c != '\v') {
      return;
    }
  }
  *(undefined1 *)(iVar1 + 0xc2) = 0;
  *(undefined2 *)(iVar1 + 0xc4) = 0;
  *(undefined2 *)(iVar1 + 0xc6) = 0;
  return;
}

