// FUN_088d9eac @ 088d9eac (size 352)

void FUN_088d9eac(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x92;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x40400000,0x40800000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  uVar2 = 4;
  if (DAT_08a27852 == '\0') {
    uVar2 = 2;
  }
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x316) = uVar2;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,1,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
                       *(byte *)(param_1 + 0x6b) + 9);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  uVar3 = *(undefined4 *)(iVar1 + 0x38);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined **)(param_1 + 0x9c) = (&PTR_DAT_089b3f48)[*(int *)(param_1 + 0x98)];
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34);
  return;
}

