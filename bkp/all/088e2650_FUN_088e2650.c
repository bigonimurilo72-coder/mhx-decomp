// FUN_088e2650 @ 088e2650 (size 416)

void FUN_088e2650(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x94;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar1 = 4;
  if (DAT_08a27852 == '\0') {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0xc,0,0x10);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40e33333,0x40dccccd,0xc0e00000,0xc06ccccd,0,0,0,param_1,param_1 + 0x14c);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  iVar2 = *(int *)(param_1 + 0xac);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8)) {
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar2 + 0xc4),0xc);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

