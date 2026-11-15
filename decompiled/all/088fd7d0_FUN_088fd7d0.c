// FUN_088fd7d0 @ 088fd7d0 (size 288)

void FUN_088fd7d0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41900000,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da5c(0x41a00000,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar2 = 0xc;
  if (DAT_08a27852 == '\0') {
    uVar2 = 8;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar2;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  iVar1 = FUN_08807928(param_1,0xb2,param_1 + 0xf0);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  return;
}

