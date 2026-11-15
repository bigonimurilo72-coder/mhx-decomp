// FUN_088b3130 @ 088b3130 (size 920)

void FUN_088b3130(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x89;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 0xe;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0x15;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x12;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
  FUN_0880701c(param_1,0x1e,1,0);
  FUN_08807100(param_1);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x1e);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,*(float *)(iVar1 + 0x30) - *(float *)(param_1 + 0x2c),
               (*(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30)) + 5.0,
               *(float *)(iVar1 + 0x38) - *(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar2 = FUN_08805638(0x360);
  iVar1 = 0;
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
    iVar1 = iVar2;
    do {
      *(undefined4 *)(iVar1 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd340;
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0x70) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_08805638(0x360);
  iVar1 = 0;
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
    iVar1 = iVar2;
    do {
      *(undefined4 *)(iVar1 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd368;
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0x74) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x74) = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_08805638(0x360);
  iVar1 = 0;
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
    iVar1 = iVar2;
    do {
      *(undefined4 *)(iVar1 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd390;
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0x78) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
  }
  uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
  iVar1 = FUN_0894523c(0xc,uVar3,param_1);
  *(int *)(param_1 + 0x7c) = iVar1;
  if (iVar1 != 0) {
    FUN_08946228();
  }
  uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
  iVar1 = FUN_0894523c(0xc,uVar3,param_1);
  *(int *)(param_1 + 0x80) = iVar1;
  if (iVar1 != 0) {
    FUN_08946228(iVar1);
  }
  return;
}

