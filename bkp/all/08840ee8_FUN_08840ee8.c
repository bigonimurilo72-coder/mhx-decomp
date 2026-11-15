// FUN_08840ee8 @ 08840ee8 (size 420)

void FUN_08840ee8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x390);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3f0);
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0883fa20(param_1,8);
  }
  if (((((*(ushort *)(param_1 + 0x14e) & 4) != 0) && ((*(ushort *)(param_1 + 0x23a) & 4) == 0)) &&
      (*(char *)(param_1 + 0x39d) != '\0')) && (*(short *)(param_1 + 0x3fa) == 0)) {
    *(undefined1 *)(param_1 + 0x25) = 8;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3a4) = 0;
  }
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined1 *)(param_1 + 0x3a4) = 0;
    iVar2 = param_1 + 0x2c;
    if (*(char *)(param_1 + 0x39d) == '\0') {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      FUN_0883fa20(param_1,9);
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    FUN_0883ee18(param_1);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      if (*(char *)(param_1 + 0x69) == '\0') {
        FUN_0894dd34(0x5f,iVar2,uVar1);
      }
      else {
        FUN_0894dd34(0x71,iVar2,uVar1);
      }
    }
    else if (*(char *)(param_1 + 0x69) == '\0') {
      FUN_0894dd34(0x6a,iVar2,uVar1);
    }
    else {
      FUN_0894dd34(0x76,iVar2,uVar1);
    }
  }
  FUN_0883e708(param_1);
  return;
}

