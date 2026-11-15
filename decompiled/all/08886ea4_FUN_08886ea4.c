// FUN_08886ea4 @ 08886ea4 (size 148)

void FUN_08886ea4(int param_1)

{
  FUN_08806a34(param_1,0x68004);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (DAT_08a2784c == '\x01') {
    *(undefined4 *)(param_1 + 0x2c) = 0x4598d000;
    *(undefined4 *)(param_1 + 0xa4) = 0x44138000;
    *(undefined4 *)(param_1 + 0x30) = 0x44138000;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 0x441d8000;
    *(undefined4 *)(param_1 + 0xa4) = 0x433e0000;
    *(undefined4 *)(param_1 + 0x30) = 0x433e0000;
  }
  return;
}

