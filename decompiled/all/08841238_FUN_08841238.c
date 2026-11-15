// FUN_08841238 @ 08841238 (size 484)

void FUN_08841238(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x388);
  *(undefined1 *)(param_1 + 0x39f) = 1;
  FUN_0883eeec();
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_08840878(param_1);
    FUN_0883fa20(param_1,0xd);
    FUN_0883e8f8(param_1);
    *(undefined1 *)(param_1 + 0x3a0) = 1;
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) {
      return;
    }
    *(undefined1 *)(param_1 + 0x3a0) = 1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (((*(uint *)(param_1 + 0x36c) & 0x4000) == 0) && (*(char *)(param_1 + 0x39e) != '\0')) {
    if ((*(uint *)(param_1 + 0x368) & 0x10) == 0) {
      if ((*(uint *)(param_1 + 0x368) & 0x40) != 0) {
        if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
          *(undefined1 *)(param_1 + 0x25) = 6;
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x3d4) = 1;
          return;
        }
        if (*(char *)(param_1 + 0x3e0) != '\x0e') {
          FUN_0883faf4(param_1,0xe,0x20U - *(int *)(param_1 + 0xe8) & 0xffff);
        }
        *(undefined1 *)(param_1 + 0x3a0) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0xbf4ccccd;
        *(undefined1 *)(param_1 + 0x3e4) = 1;
      }
    }
    else {
      iVar1 = FUN_0883ec38(param_1);
      if (iVar1 == 0) {
        if (*(char *)(param_1 + 0x3e0) != '\r') {
          FUN_0883faf4(param_1,0xd,0x20U - *(int *)(param_1 + 0xe8) & 0xffff);
        }
        *(undefined1 *)(param_1 + 0x3a0) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0x3f4ccccd;
        *(undefined1 *)(param_1 + 0x3e4) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 0xc;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x3d4) = 0;
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 6;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x3d4) = 1;
  return;
}

