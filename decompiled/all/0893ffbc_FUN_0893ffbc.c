// FUN_0893ffbc @ 0893ffbc (size 160)

void FUN_0893ffbc(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined1 *)(param_1 + 0x27) = 1;
    FUN_08940538(param_1);
    FUN_0880701c(param_1,0x10,0,0x10);
  }
  if (*(char *)(param_1 + 0x70) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    cVar1 = *(char *)(param_1 + 0x78);
  }
  else {
    FUN_08940494(param_1);
    cVar1 = *(char *)(param_1 + 0x78);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 5;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  FUN_08940640(param_1);
  FUN_0894051c(param_1);
  FUN_089404e8(param_1);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
  return;
}

