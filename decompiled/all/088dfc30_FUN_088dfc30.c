// FUN_088dfc30 @ 088dfc30 (size 180)

void FUN_088dfc30(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_08804544(param_1,0x30070);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_088dfce4(param_1,0x17);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(byte *)(param_1 + 0x26) = bVar1 - 1;
    }
    iVar2 = FUN_088078bc(param_1);
    if (iVar2 != 0) {
      FUN_08804544(param_1,0x10024);
    }
  }
  return;
}

