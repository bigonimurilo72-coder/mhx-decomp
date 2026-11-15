// FUN_0887d324 @ 0887d324 (size 564)

void FUN_0887d324(int param_1)

{
  ushort uVar1;
  
  FUN_0880e1d0();
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x150);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34) = 0;
    uVar1 = *(ushort *)(param_1 + 0x150);
  }
  if ((uVar1 & 4) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    if (*(int *)(param_1 + 0x90) == 0) {
      *(undefined4 *)(param_1 + 0x90) = 1;
      FUN_0894dd34(0xa3,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      if (*(char *)(param_1 + 0x6a) != '\0') {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x48) = 0xbd4ccccd;
        *(undefined4 *)(param_1 + 0x54) = 0;
        FUN_08804544(param_1,0x10044);
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
        return;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0x14e);
  }
  if ((uVar1 & 2) == 0) {
    if (*(int *)(param_1 + 0x8c) == 0) {
      FUN_088040d8(param_1);
      uVar1 = *(ushort *)(param_1 + 0x14c);
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x14c);
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(ushort *)(param_1 + 0x14c) = uVar1 | 4;
  }
  else if ((uVar1 & 0x200) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x14c);
    if ((*(char *)(param_1 + 0x1fc) == '\x04') || (*(char *)(param_1 + 0x1fc) == '\b')) {
      *(ushort *)(param_1 + 0x14c) = uVar1 & 0xfffb;
      if ((*(int *)(param_1 + 0x8c) == 0) && (*(int *)(param_1 + 0x94) == 0)) {
        *(undefined4 *)(param_1 + 0x8c) = 1;
        *(undefined4 *)(param_1 + 0x94) = 0;
        FUN_0894dd34(0xa2,param_1 + 0x2c,0);
        FUN_08804544(param_1,0x1007f);
      }
    }
    else if ((*(ushort *)(param_1 + 0x1fe) & 0x10) == 0) {
      *(ushort *)(param_1 + 0x14c) = uVar1 & 0xfffb;
      if (*(int *)(param_1 + 0x8c) == 0) {
        *(undefined4 *)(param_1 + 0x8c) = 1;
        *(undefined1 *)(param_1 + 0x24) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(ushort *)(param_1 + 0x14c) = uVar1 | 4;
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x48) = 0xbdcccccd;
      *(undefined4 *)(param_1 + 0x54) = 0;
      FUN_08804544(param_1,0x10044);
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x94) = 1;
  }
  return;
}

