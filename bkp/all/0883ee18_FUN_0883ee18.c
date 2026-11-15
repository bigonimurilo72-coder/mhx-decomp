// FUN_0883ee18 @ 0883ee18 (size 212)

void FUN_0883ee18(int param_1)

{
  char cVar1;
  
  if ((*(ushort *)(param_1 + 0x150) & 3) != 0) {
    FUN_08804544(param_1,0x2001a);
    return;
  }
  cVar1 = *(char *)(param_1 + 0x1fc);
  if (cVar1 == '\x16') {
    FUN_08804544(param_1,0x20017);
    return;
  }
  if (cVar1 == '\x14') {
    FUN_08804544(param_1,0x2004d);
    return;
  }
  if (cVar1 != '\x10') {
    if ((*(byte *)(param_1 + 0x3d8) != 0) && (*(byte *)(param_1 + 0x3d8) < 3)) {
      FUN_08804544(param_1,0x20018);
      return;
    }
    FUN_08804544(param_1,0x20008);
    return;
  }
  FUN_08804544(param_1,0x2001a);
  return;
}

