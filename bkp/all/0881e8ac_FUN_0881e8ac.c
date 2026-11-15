// FUN_0881e8ac @ 0881e8ac (size 128)

void FUN_0881e8ac(int param_1,int param_2)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 2) = 1;
  *(int *)(param_1 + 0xc) = param_2;
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 0x314);
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 0x18) = 3;
  *(undefined2 *)(param_1 + 0x2c) = 0x27;
  if (*(char *)(param_2 + 0x68) == '\x04') {
    cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x69);
    if ((cVar1 == -0x76) || (cVar1 == -0x74)) {
      *(undefined2 *)(param_1 + 0x2c) = 0x32;
      return;
    }
    if ((cVar1 == -0x6f) || (cVar1 == -0x69)) {
      *(undefined2 *)(param_1 + 0x2c) = 0x31;
    }
  }
  return;
}

