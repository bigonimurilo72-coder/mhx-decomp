// FUN_0885c818 @ 0885c818 (size 344)

void FUN_0885c818(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  FUN_08804000();
  bVar1 = *(byte *)(param_1 + 0x26);
  *(short *)(param_1 + 0x88) =
       (short)(int)((float)*(ushort *)(param_1 + 0x88) + DAT_089ef680 * 128.0);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_0880701c(param_1,0x1c,1,0x10);
    }
    else {
      FUN_0880701c(param_1,1,1,0x10);
    }
    FUN_08804544(param_1,0x1003d);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,7,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 != 0) && ((uVar2 & 1) != 0)) {
      FUN_08804544(param_1,0x1003d);
    }
    iVar3 = FUN_0885bb24(param_1,0);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  FUN_0885bef8(param_1);
  return;
}

