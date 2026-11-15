// FUN_088ba910 @ 088ba910 (size 176)

void FUN_088ba910(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8a;
  *(undefined1 *)(param_1 + 0x6a) = 5;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x103,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x1c) = 0x43340000;
  }
  *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

