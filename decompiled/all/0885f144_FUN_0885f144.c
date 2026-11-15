// FUN_0885f144 @ 0885f144 (size 360)

void FUN_0885f144(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880da5c(0x40a00000,0,0,0,param_1,param_1 + 0x14c);
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  FUN_08806918(param_1);
  iVar1 = *(int *)(param_1 + 0xac);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != *(int *)(param_1 + 0xa8)) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      goto LAB_0885f288;
    }
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar1 + 0xc4),0xc);
    iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc4),0xc);
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
LAB_0885f288:
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

