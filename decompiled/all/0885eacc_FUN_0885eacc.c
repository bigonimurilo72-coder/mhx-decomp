// FUN_0885eacc @ 0885eacc (size 452)

void FUN_0885eacc(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x40c00000,0x41a00000,0,0,0,0,0x3f800000,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0x41880000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x328) = 0x40a00000;
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined2 *)(param_1 + 0x314) = 4;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,1,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(char *)(param_1 + 0x6b) == '\x01') {
    iVar2 = *(int *)(param_1 + 0x98);
    if (((iVar2 == 0) || (*(int *)(param_1 + 0x94) != *(int *)(iVar2 + 8))) ||
       (*(char *)(iVar2 + 0x76) != '\0')) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else {
      FUN_0885e4e0(param_1,iVar2);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

