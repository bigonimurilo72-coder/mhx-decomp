// FUN_08895b44 @ 08895b44 (size 276)

void FUN_08895b44(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      FUN_0880701c(param_1,0x29,0,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x3003b);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,0x2c,0,0);
  }
  FUN_08807100(param_1);
  return;
}

