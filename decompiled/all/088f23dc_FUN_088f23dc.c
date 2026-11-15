// FUN_088f23dc @ 088f23dc (size 340)

void FUN_088f23dc(int param_1)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x98;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0xc,1,0x10);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40f00000,0x41366666,0,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40f00000,0x412b3333,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 4;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar1 = 6;
  if (DAT_08a27852 == '\0') {
    uVar1 = 4;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x40600000;
  return;
}

