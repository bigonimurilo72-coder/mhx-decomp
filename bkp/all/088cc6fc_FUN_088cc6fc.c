// FUN_088cc6fc @ 088cc6fc (size 396)

void FUN_088cc6fc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8c;
  if ((*(byte *)(param_1 + 0x6b) & 0x7f) == 0) {
    *(undefined1 *)(param_1 + 0x6a) = 4;
  }
  else {
    *(undefined1 *)(param_1 + 0x6a) = 3;
  }
  FUN_08806b68(param_1);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((*(byte *)(param_1 + 0x6b) & 0x7f) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x7c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    *(undefined4 *)(param_1 + 0xf0) = uVar1;
    *(undefined4 *)(param_1 + 0x104) = uVar1;
    *(undefined4 *)(param_1 + 0x118) = uVar1;
    FUN_08804544(param_1,0x300ac);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    FUN_0880dbfc(0x41600000,0x42c80000,0,0,0,0,param_1,param_1 + 0x2c4);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x7c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  *(undefined4 *)(param_1 + 0x124) = uVar2;
  *(undefined4 *)(param_1 + 0x128) = uVar3;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0x41000000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

