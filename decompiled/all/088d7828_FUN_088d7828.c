// FUN_088d7828 @ 088d7828 (size 236)

void FUN_088d7828(int param_1)

{
  FUN_08807100();
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_0880701c(param_1,3,1,0x10);
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x80) = 1;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
  }
  else if (*(char *)(param_1 + 0xdb) != '\0') {
    if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x90)) {
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined1 *)(param_1 + 0x26) = 4;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0x3d4ccccd;
    }
    else {
      FUN_0880701c(param_1,1,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined4 *)(param_1 + 0x78) = 5;
    }
  }
  return;
}

