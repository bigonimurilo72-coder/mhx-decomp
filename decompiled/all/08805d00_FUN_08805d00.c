// FUN_08805d00 @ 08805d00 (size 148)

void FUN_08805d00(int param_1)

{
  if ((*(uint *)(param_1 + 0x2c) & 1) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0x43340000;
    *(undefined4 *)(param_1 + 0x6c) = 0x42480000;
    *(undefined4 *)(param_1 + 0x38) = 0x43f00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0x43610000;
    *(undefined4 *)(param_1 + 0x6c) = 0x42700000;
    *(undefined4 *)(param_1 + 0x38) = 0x43a00000;
  }
  *(undefined4 *)(param_1 + 0x34) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x68) = 0x42b40000;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x41200000;
  return;
}

