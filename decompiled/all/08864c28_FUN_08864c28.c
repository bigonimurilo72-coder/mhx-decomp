// FUN_08864c28 @ 08864c28 (size 808)

void FUN_08864c28(int param_1)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  
  uVar1 = FUN_088078bc();
  bVar2 = *(byte *)(param_1 + 0x26);
  if (1 < bVar2) {
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_08864280(param_1);
      *(undefined1 *)(param_1 + 0xe4) = 0x1e;
      FUN_0880701c(param_1,0x12,0,0x10);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      bVar2 = *(byte *)(param_1 + 0x26);
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
  }
  if (4 < bVar2) goto LAB_08864f34;
  if (bVar2 != 1) {
    if (bVar2 == 2) {
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x14,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      goto LAB_08864f34;
    }
    if (bVar2 == 3) {
      if ((uVar1 & 1) != 0) {
        FUN_08804544(param_1,0x10081);
        FUN_08804544(param_1,0x10083);
      }
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0xc,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      goto LAB_08864f34;
    }
    if (bVar2 == 4) {
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((uVar1 & 1) != 0) {
        FUN_08804544(param_1,0x10083);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
      goto LAB_08864f34;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(byte *)(param_1 + 0x26) = bVar2 + 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  }
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x150) & 4) == 0) {
    uVar3 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    FUN_0894dd34(0xa3,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    uVar3 = *(ushort *)(param_1 + 0x14e);
  }
  if ((uVar3 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    if ((*(char *)(param_1 + 0x1fc) == '\x04') || (*(char *)(param_1 + 0x1fc) == '\b')) {
      FUN_0880701c(param_1,0x13,1,0x10);
      FUN_0894dd34(0xa2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1007f);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if ((*(ushort *)(param_1 + 0x1fe) & 0x10) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xe4) = 0xf;
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
      FUN_08804544(param_1,0x10044);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x48) = 0xbdcccccd;
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
LAB_08864f34:
  FUN_08864280(param_1);
  return;
}

