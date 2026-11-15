// FUN_0889d9ac @ 0889d9ac (size 164)

void FUN_0889d9ac(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x85;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined1 *)(param_1 + 0x6a) = 0;
    FUN_08806918(param_1);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x6a) = 2;
    FUN_08806918(param_1);
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

