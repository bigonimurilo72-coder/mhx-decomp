// FUN_0892c728 @ 0892c728 (size 584)

void FUN_0892c728(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  bVar2 = FUN_088216b0(&DAT_08a27828);
  if ((bVar2 & bVar1 & 0x1f) == 0) {
    if (((*(byte *)(param_1 + 0x6b) & 0x10) == 0) || (iVar5 = FUN_0892be10(param_1), iVar5 != 0)) {
      FUN_08806918(param_1);
      FUN_08806dd4(param_1);
      FUN_0880701c(param_1,0,0,0x10);
      FUN_08807100(param_1);
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
      FUN_0880b30c(0x41f00000,0x40c00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
      uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
      iVar5 = FUN_0894523c(6,uVar4,param_1);
      *(int *)(param_1 + 0x70) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar5 + 8);
      }
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0x24) = 1;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x3f800000;
        DAT_08a27918 = 0xbf800000;
        FUN_08804544(param_1,0x1006d);
        *(undefined4 *)(param_1 + 0x48) = 0x3f4ccccd;
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      FUN_0892beb0(param_1);
      iVar3 = FUN_0880abc0(0x380);
      iVar5 = 0;
      if (iVar3 != 0) {
        FUN_0880ad38(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ceb28;
        iVar5 = iVar3;
      }
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x68) = 3;
        *(undefined1 *)(iVar5 + 0x69) = 0x60;
        *(undefined1 *)(iVar5 + 0x6a) = 2;
        *(undefined1 *)(iVar5 + 0x6b) = 2;
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  FUN_0892beb0(param_1);
  return;
}

