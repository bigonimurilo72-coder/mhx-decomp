// FUN_0888a7a4 @ 0888a7a4 (size 112)

void FUN_0888a7a4(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    FUN_0880701c(param_1,0x43,1,0);
  }
  FUN_0880e1d0(param_1);
  FUN_08807100(param_1);
  return;
}

