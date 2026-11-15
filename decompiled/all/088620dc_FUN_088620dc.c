// FUN_088620dc @ 088620dc (size 600)

void FUN_088620dc(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40c00000,0x41300000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40c00000,0x41300000,0,0,0,0,param_1,param_1 + 0x2c4);
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined2 *)(param_1 + 0x62) = 0xf000;
  }
  else {
    *(undefined2 *)(param_1 + 0x62) = 0;
  }
  *(undefined2 *)(param_1 + 0x314) = 8;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x41200000;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  FUN_0880701c(param_1,0xe,1,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x24) = 1;
  iVar2 = FUN_08805638(0x360);
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_0880cd58(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar2 + 800) = 0;
    *(undefined4 *)(iVar2 + 0x324) = 0;
    *(undefined4 *)(iVar2 + 0x328) = 0;
    *(undefined4 *)(iVar2 + 0x32c) = 0;
    *(undefined4 *)(iVar2 + 0x330) = 0;
    *(undefined1 *)(iVar2 + 0x358) = 0;
    *(undefined1 *)(iVar2 + 0x359) = 0;
    uVar4 = 0;
    iVar3 = iVar2;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc148;
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x74) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x78) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 8);
    iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x30) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x34) = 0;
  }
  return;
}

