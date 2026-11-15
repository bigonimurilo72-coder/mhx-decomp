// FUN_088f3e38 @ 088f3e38 (size 316)

void FUN_088f3e38(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x27);
  if (cVar1 == '\v') {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    iVar2 = FUN_088078bc(param_1);
    if (iVar2 != 0) {
      FUN_088f2d9c(param_1);
      FUN_08804544(param_1,0x10016);
    }
  }
  else if (cVar1 == '\n') {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,6,1,0);
    FUN_08804544(param_1,0x300e5);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  else if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined1 *)(param_1 + 0x25) = 4;
    }
    iVar2 = FUN_088078bc(param_1);
    if (iVar2 != 0) {
      FUN_088f2d9c(param_1);
      FUN_08804544(param_1,0x10016);
    }
  }
  else if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,6,1,0x10);
    FUN_08804544(param_1,0x300e5);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  return;
}

