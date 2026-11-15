// FUN_0887907c @ 0887907c (size 312)

void FUN_0887907c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 1;
      uVar2 = 4;
      if (DAT_08a27852 == '\0') {
        uVar2 = 2;
      }
      *(undefined2 *)(param_1 + 0x316) = uVar2;
    }
  }
  else if (bVar1 < 2) {
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 3) {
    if (*(float *)(param_1 + 0x80) <= *(float *)(param_1 + 0x30)) {
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x48) = 0;
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x2d4) = 0xc1300000;
      if (*(char *)(param_1 + 0x6b) != '\0') {
        uVar2 = 4;
        if (DAT_08a27852 == '\0') {
          uVar2 = 2;
        }
        *(undefined2 *)(param_1 + 0x316) = uVar2;
      }
    }
  }
  FUN_08804020(param_1);
  FUN_0880e1d0(param_1);
  return;
}

