// FUN_08934dc0 @ 08934dc0 (size 920)

/* WARNING: Removing unreachable block (ram,0x089350b4) */

void FUN_08934dc0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x40f00000,0x41700000,0,0,0,0,0x41200000,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41f00000,0x41700000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x66) = 0x4000;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbcaf8af9;
  *(undefined4 *)(param_1 + 0x5c) = 0x40666666;
  iVar2 = FUN_08805638(0x360);
  iVar4 = 0;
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
    uVar3 = 0;
    iVar4 = iVar2;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089ccb18;
    iVar4 = iVar2;
  }
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x68) = 4;
    *(undefined1 *)(iVar4 + 0x69) = 0x70;
    *(undefined1 *)(iVar4 + 0x6a) = 0;
    *(undefined1 *)(iVar4 + 0x6b) = 1;
    *(int *)(iVar4 + 0x70) = param_1;
    *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x78) = 0x40a00000;
    *(undefined4 *)(iVar4 + 0x7c) = 0x41700000;
    *(undefined4 *)(iVar4 + 0x80) = 0x40f00000;
    *(undefined4 *)(iVar4 + 0x84) = 0;
    *(undefined2 *)(iVar4 + 0x90) = 0;
    *(undefined1 *)(iVar4 + 0x94) = 1;
    *(undefined2 *)(iVar4 + 0x92) = 2;
    *(undefined1 *)(iVar4 + 0x95) = 1;
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar4 + 8);
  }
  *(int *)(param_1 + 0x70) = iVar4;
  iVar2 = FUN_08805638(0x360);
  iVar4 = 0;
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
    uVar3 = 0;
    iVar4 = iVar2;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089ccb18;
    iVar4 = iVar2;
  }
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x68) = 4;
    *(undefined1 *)(iVar4 + 0x69) = 0x70;
    *(undefined1 *)(iVar4 + 0x6a) = 0;
    *(undefined1 *)(iVar4 + 0x6b) = 1;
    *(int *)(iVar4 + 0x70) = param_1;
    *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x78) = 0x40a00000;
    *(undefined4 *)(iVar4 + 0x80) = 0x40f00000;
    *(undefined4 *)(iVar4 + 0x7c) = 0xc1700000;
    *(undefined4 *)(iVar4 + 0x84) = 0;
    *(undefined2 *)(iVar4 + 0x90) = 0;
    *(undefined1 *)(iVar4 + 0x94) = 1;
    *(undefined2 *)(iVar4 + 0x92) = 2;
    *(undefined1 *)(iVar4 + 0x95) = 1;
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar4 + 8);
  }
  *(int *)(param_1 + 0x74) = iVar4;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0;
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined2 *)(param_1 + 0x98) = 0;
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x93) = 0;
    *(undefined1 *)(param_1 + 0x9a) = 0;
  }
  else if (bVar1 < 2) {
    *(undefined1 *)(param_1 + 0x92) = 4;
    *(undefined1 *)(param_1 + 0x93) = 4;
    *(undefined1 *)(param_1 + 0x9a) = 1;
  }
  else {
    if (2 < bVar1) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      goto LAB_08935114;
    }
    *(undefined1 *)(param_1 + 0x92) = 2;
    *(undefined1 *)(param_1 + 0x93) = 2;
    *(undefined1 *)(param_1 + 0x9a) = 7;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
LAB_08935114:
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x41800000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

