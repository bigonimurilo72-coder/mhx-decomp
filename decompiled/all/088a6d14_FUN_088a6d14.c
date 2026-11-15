// FUN_088a6d14 @ 088a6d14 (size 368)

void FUN_088a6d14(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x2c4) & 0xfff9;
  if (*(char *)(param_1 + 0x25) == '\x05') {
    *(ushort *)(param_1 + 0x2c4) = uVar2 | 2;
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined4 *)(param_1 + 0x2c8) = 0x41000000;
    *(float *)(param_1 + 0x2e0) = *(float *)(iVar1 + 0x30) - *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x2e4) = *(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x2e8) = *(float *)(iVar1 + 0x38) - *(float *)(param_1 + 0x34);
  }
  else if (*(char *)(param_1 + 0x25) == '\x06') {
    *(ushort *)(param_1 + 0x2c4) = uVar2;
    *(undefined4 *)(param_1 + 0x2c8) = 0x41600000;
    *(undefined4 *)(param_1 + 0x2d0) = 0x40a00000;
    *(undefined4 *)(param_1 + 0x2d4) = 0xc0800000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined4 *)(param_1 + 0x2e0) = 0x40a00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x2e0) = 0xc0a00000;
    }
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  else {
    *(ushort *)(param_1 + 0x2c4) = uVar2;
    *(undefined4 *)(param_1 + 0x2c8) = 0x41100000;
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
    *(float *)(param_1 + 0x2d0) = (*(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30)) + 4.0;
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    *(float *)(param_1 + 0x2d4) = (*(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30)) - 18.0;
    *(float *)(param_1 + 0x2e0) = *(float *)(iVar1 + 0x30) - *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x2e8) = *(float *)(iVar1 + 0x38) - *(float *)(param_1 + 0x34);
  }
  return;
}

