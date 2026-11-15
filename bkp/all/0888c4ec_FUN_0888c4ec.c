// FUN_0888c4ec @ 0888c4ec (size 620)

void FUN_0888c4ec(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      iVar2 = FUN_0888aa08(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x29,1,0x10);
        *(undefined2 *)(param_1 + 0x7c) = 0x1c00;
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 3;
        FUN_0888a814(param_1,2);
        *(undefined2 *)(param_1 + 0x7c) = 0x3c00;
        *(undefined4 *)(param_1 + 0x18) = 0x41a00000;
        FUN_0880701c(param_1,0x2a,1,0x10);
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0x3f8ccccd;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0xbf8ccccd;
        }
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0x40033333;
        *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
        FUN_08804544(param_1,0x3001e);
      }
    }
    else if (bVar1 == 3) {
      FUN_088041b4(param_1);
      FUN_0880e1d0(param_1);
      if (*(float *)(param_1 + 0x48) <= 0.0) {
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_0880701c(param_1,0x2b,1,0x10);
        FUN_0888a814(param_1,0);
        *(undefined2 *)(param_1 + 0x7c) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0x41a00000;
      }
    }
    else if (bVar1 == 4) {
      FUN_088041b4(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined1 *)(param_1 + 0x26) = 5;
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_0880701c(param_1,0x2c,1,0x10);
        FUN_08804544(param_1,0x3001f);
      }
    }
    else if (bVar1 == 5) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0888ab5c(param_1);
      }
    }
    else {
      iVar2 = FUN_0888aac0(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x29,1,0x10);
        *(undefined2 *)(param_1 + 0x7c) = 0x1c00;
        FUN_08804544(param_1,0x30026);
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  FUN_08807100(param_1);
  return;
}

