// FUN_0888f5a0 @ 0888f5a0 (size 460)

void FUN_0888f5a0(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      iVar2 = FUN_0888e2a4(param_1);
      if (iVar2 != 0) {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x22,1,0x10);
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 2) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(float *)(param_1 + 0x44) =
             ((*(float *)(DAT_08a27a00 + 0x2c) + 15.0) - *(float *)(param_1 + 0x2c)) / 30.0;
      }
      else {
        *(float *)(param_1 + 0x44) =
             ((*(float *)(DAT_08a27a00 + 0x2c) - 15.0) - *(float *)(param_1 + 0x2c)) / 30.0;
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x40000000;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else if (bVar1 == 3) {
      FUN_088041b4(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        FUN_0880701c(param_1,0x24,1,0x10);
        FUN_0894dd34(0x31,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(undefined1 *)(param_1 + 0x25) = 7;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 7;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      iVar2 = FUN_0888e1ac(param_1);
      if (iVar2 == 0) {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x22,1,0x10);
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
      else {
        FUN_0888df5c(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0x41000000;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  return;
}

