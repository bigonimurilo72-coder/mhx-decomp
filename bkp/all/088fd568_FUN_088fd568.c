// FUN_088fd568 @ 088fd568 (size 96)

bool FUN_088fd568(void)

{
  int iVar1;
  
  iVar1 = FUN_08818574(&DAT_089f2a00,0x9a,0);
  if (iVar1 != 0) {
    return *(char *)(DAT_089f2a04 + 0x24) == '\x03';
  }
  return true;
}

