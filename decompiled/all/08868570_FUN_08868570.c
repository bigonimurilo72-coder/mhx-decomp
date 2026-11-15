// FUN_08868570 @ 08868570 (size 400)

void FUN_08868570(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0xd;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  iVar1 = FUN_08806918(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,1,0x10);
    *(undefined2 *)(param_1 + 0x60) = 0xc000;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x30);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x40400000,0x40c00000,0,0,0xc0000000,*(undefined4 *)(param_1 + 0x8c),0,param_1,
                 param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x40400000,0x40c00000,0,0,0xc0000000,*(undefined4 *)(param_1 + 0x8c),param_1,
                 param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 3;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    uVar2 = 5;
    if (DAT_08a27852 == '\0') {
      uVar2 = 3;
    }
    *(undefined2 *)(param_1 + 0x316) = uVar2;
    *(undefined1 *)(param_1 + 0x31c) = 8;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_08867c90(param_1);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

