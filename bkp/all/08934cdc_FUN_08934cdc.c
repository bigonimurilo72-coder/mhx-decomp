// FUN_08934cdc @ 08934cdc (size 108)

undefined4 FUN_08934cdc(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x91);
  if (cVar1 == '\x04') {
    if (*(char *)(param_1 + 0x90) == '\0') {
      return 1;
    }
  }
  else if (cVar1 == '\x02') {
    if ((*(char *)(param_1 + 0x90) == '\0') || (*(char *)(param_1 + 0x90) == '\x01')) {
      return 2;
    }
  }
  else if ((cVar1 == '\x01') && (*(char *)(param_1 + 0x90) == '\0')) {
    return 1;
  }
  return 0;
}

