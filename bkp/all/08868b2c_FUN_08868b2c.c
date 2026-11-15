// FUN_08868b2c @ 08868b2c (size 472)

void FUN_08868b2c(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  if ((*(byte *)(param_1 + 0x6b) & 4) == 0) {
    FUN_0880da5c(0x41200000,0,0x41200000,0,param_1,param_1 + 0x14c);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    FUN_0880da90(0x41200000,0x41a00000,0,0,0,0,0,param_1,param_1 + 0x14c);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  FUN_0880dbc0(0x41100000,0,0x41200000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 5;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined2 *)(param_1 + 0x62) = uVar2;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f955555;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf955555;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined2 *)(param_1 + 0x62) = 0x4000;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined2 *)(param_1 + 0x62) = 0xc000;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x328) = 0x41200000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

