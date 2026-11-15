// FUN_08820a6c @ 08820a6c (size 160)

void FUN_08820a6c(int param_1)

{
  if (DAT_08a27a00 != 0) {
    (**(code **)(*(int *)(DAT_08a27a00 + 0xb0) + 0xc))
              (DAT_08a27a00 + *(short *)(*(int *)(DAT_08a27a00 + 0xb0) + 8),3);
    DAT_08a27a00 = 0;
  }
  FUN_0881815c(&DAT_089f2a00);
  FUN_08807e0c(param_1 + 0x138);
  FUN_08916790(&DAT_089f22e0,0);
  FUN_089173b8(&DAT_089f22e0);
  FUN_08917268(&DAT_089f22e0,7,0,0,0);
  return;
}

