// FUN_0883ed1c @ 0883ed1c (size 252)

void FUN_0883ed1c(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_088078bc();
  if ((uVar2 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x150) & 3) != 0) {
      FUN_08804544(param_1,0x2001a);
      return;
    }
    cVar1 = *(char *)(param_1 + 0x1fc);
    if (cVar1 == '\x16') {
      FUN_08804544(param_1,0x20017);
    }
    else if (cVar1 == '\x14') {
      FUN_08804544(param_1,0x2004d);
    }
    else if (cVar1 == '\x10') {
      FUN_08804544(param_1,0x2001a);
    }
    else if ((*(byte *)(param_1 + 0x3d8) == 0) || (2 < *(byte *)(param_1 + 0x3d8))) {
      FUN_08804544(param_1,0x2000b);
    }
    else {
      FUN_08804544(param_1,0x20018);
    }
  }
  return;
}

