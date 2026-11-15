// FUN_088f6c08 @ 088f6c08 (size 192)

void FUN_088f6c08(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x99;
  *(undefined1 *)(param_1 + 0x6a) = 7;
  iVar1 = FUN_08806b68(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x4569c000;
  *(undefined4 *)(param_1 + 0x30) = 0x43e5199a;
  *(undefined4 *)(param_1 + 0x34) = 0xc15ccccd;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  return;
}

