// FUN_08844ebc @ 08844ebc (size 316)

void FUN_08844ebc(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0880bde8(0x340);
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_0880cd58(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar2 + 0x330) = 0;
    *(undefined4 *)(iVar2 + 0x32c) = 0;
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb680;
    iVar3 = iVar2;
  }
  if (iVar3 == 0) {
    sVar1 = *(short *)(param_1 + 0x7a);
  }
  else {
    *(undefined4 *)(iVar3 + 0x10) = 0x41200000;
    *(undefined2 *)(iVar3 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
    *(undefined4 *)(iVar3 + 0x34) = uVar5;
    *(undefined1 *)(iVar3 + 0x68) = 6;
    *(undefined1 *)(iVar3 + 0x69) = 10;
    *(undefined1 *)(iVar3 + 0x6a) = 0;
    *(undefined1 *)(iVar3 + 0x6b) = 1;
    *(short *)(iVar3 + 0x78) = *(short *)(param_1 + 0x7a) + -0x4000;
    *(char *)(DAT_08a27a00 + 0x356) = *(char *)(DAT_08a27a00 + 0x356) + '\x01';
    sVar1 = *(short *)(param_1 + 0x7a);
  }
  *(undefined4 *)(param_1 + 0x10) = 0x41200000;
  *(short *)(param_1 + 0x78) = sVar1 + 0x4000;
  *(undefined1 *)(param_1 + 0x6b) = 1;
  FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
  FUN_08804544(param_1,0x1001a);
  return;
}

