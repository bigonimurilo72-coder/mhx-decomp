// FUN_08902c78 @ 08902c78 (size 428)

void FUN_08902c78(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if ((uVar2 & 0x1000) != 0) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
        }
        *(undefined4 *)(param_1 + 0x48) = 0x40000000;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 2) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x2c,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x2d,1,0);
        FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300b8);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0x2b,1,0);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_08804544(param_1,0x300bb);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}

