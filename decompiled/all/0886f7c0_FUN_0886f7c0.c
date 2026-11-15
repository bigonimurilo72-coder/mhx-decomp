// FUN_0886f7c0 @ 0886f7c0 (size 172)

void FUN_0886f7c0(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08805928(auStack_30,param_1);
    FUN_08952de8(1,auStack_30,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x1005c);
    FUN_08805928(auStack_24,param_1);
    FUN_08946f10(auStack_24,3);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

