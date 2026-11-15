// FUN_088b801c @ 088b801c (size 372)

void FUN_088b801c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x89;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x6a) = 9;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(undefined4 *)(param_1 + 0x8c) = 0x41200000;
  FUN_0880dbfc(0x41200000,0x41200000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0xc;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar2 = *(int *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(int *)(param_1 + 0x94) == *(int *)(iVar2 + 8)) {
    uVar1 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),0);
    iVar2 = FUN_08951e9c(param_1,0xf4,uVar1,0);
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x44188000;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

