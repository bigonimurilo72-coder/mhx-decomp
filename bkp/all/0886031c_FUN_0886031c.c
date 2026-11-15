// FUN_0886031c @ 0886031c (size 104)

void FUN_0886031c(int param_1)

{
  undefined2 uVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined2 *)(param_1 + 0x60) = 0xc000;
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x66);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined2 *)(param_1 + 0x62) = uVar1;
  }
  FUN_08807100(param_1);
  return;
}

