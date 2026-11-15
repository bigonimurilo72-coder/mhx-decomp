// FUN_088ce328 @ 088ce328 (size 1072)

void FUN_088ce328(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_40 [6];
  
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0x40;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  uVar3 = 6;
  if (DAT_08a27852 == '\0') {
    uVar3 = 4;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar3;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  iVar1 = FUN_08806918(param_1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc4);
    uVar4 = 0;
    if (*(short *)(iVar1 + 0x68) != 0) {
      iVar1 = *(int *)(param_1 + 0xb4);
      while( true ) {
        *(undefined1 *)(*(int *)(iVar1 + uVar4 * 0x50 + 0x30) + 2) = 0;
        iVar1 = *(int *)(param_1 + 0xc4);
        uVar4 = uVar4 + 1 & 0xff;
        if (*(ushort *)(iVar1 + 0x68) <= uVar4) break;
        iVar1 = *(int *)(param_1 + 0xb4);
      }
    }
    FUN_08960350(iVar1,*(undefined4 *)(param_1 + 0xc0));
  }
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x42000000,0x42040000,0x4059999a,0x41200000,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x42000000,0x42040000,0x4059999a,0x41200000,0xc0a00000,0,0,param_1,param_1 + 0x14c);
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c) - 30.0) {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x88) = 1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x41a00000;
  iVar1 = FUN_08805638(0x360);
  if (iVar1 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    iVar1 = 0;
  }
  else {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar1 + 800) = 0;
    *(undefined4 *)(iVar1 + 0x324) = 0;
    *(undefined4 *)(iVar1 + 0x328) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined1 *)(iVar1 + 0x358) = 0;
    *(undefined1 *)(iVar1 + 0x359) = 0;
    uVar4 = 0;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd8c8;
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x78) = iVar1;
  *(undefined4 *)(param_1 + 0x90) = uVar5;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x30);
  local_40[1] = 0x41200000;
  local_40[0] = 0x44c80000;
  local_40[2] = 0;
  local_40[4] = 0;
  local_40[3] = 0x44fa0000;
  local_40[5] = 0;
  if (*(char *)(param_1 + 0x6b) != '\x02') {
    *(undefined4 *)(param_1 + 0x94) = 0;
    iVar2 = FUN_0880abc0(0x380);
    iVar1 = 0;
    if (iVar2 != 0) {
      FUN_0880ad38(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cebc8;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x94) = iVar1;
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x68) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x94) + 0x69) = 0x84;
      *(undefined1 *)(*(int *)(param_1 + 0x94) + 0x6a) = 0;
      uVar4 = (uint)*(byte *)(param_1 + 0x6b);
      iVar1 = *(int *)(param_1 + 0x94);
      uVar5 = local_40[uVar4 * 3 + 1];
      uVar6 = local_40[uVar4 * 3 + 2];
      *(undefined4 *)(iVar1 + 0x2c) = local_40[uVar4 * 3];
      *(undefined4 *)(iVar1 + 0x30) = uVar5;
      *(undefined4 *)(iVar1 + 0x34) = uVar6;
    }
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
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
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd8f0;
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0xa4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xa8) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xac) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined2 *)(param_1 + 100) = 0xe000;
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}

