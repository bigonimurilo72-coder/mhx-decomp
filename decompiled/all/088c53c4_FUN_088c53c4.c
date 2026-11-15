// FUN_088c53c4 @ 088c53c4 (size 572)

void FUN_088c53c4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 4;
  FUN_08806b68(param_1);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  iVar4 = param_1 + 0xf0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41000000,0,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
  FUN_089267d8(iVar4);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    fVar8 = *(float *)(param_1 + 0x30) - 100.0;
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0xd4);
    *(float *)(param_1 + 0x30) = fVar8;
  }
  else {
    FUN_08927e18(iVar4,iVar4,0x800);
    fVar7 = *(float *)(param_1 + 0x30) + 100.0;
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    fVar8 = fVar7 + 100.0;
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0xd4);
    *(float *)(param_1 + 0x30) = fVar7;
    *(float *)(param_1 + 0x30) = fVar8;
  }
  *(undefined4 *)(param_1 + 0x120) = uVar6;
  *(float *)(param_1 + 0x124) = fVar8;
  *(undefined4 *)(param_1 + 0x128) = uVar5;
  uVar1 = 0;
  if (*(short *)(iVar4 + 0x68) != 0) {
    iVar3 = 0;
    do {
      fVar8 = *(float *)(param_1 + 0x78);
      if (fVar8 < 2.1474836e+09) {
        uVar2 = (uint)fVar8;
      }
      else {
        uVar2 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      uVar1 = uVar1 + 1;
      *(uint *)(*(int *)(iVar4 + 0x7c) + iVar3 + 0xa4) = uVar2 | 0x5d000000;
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar3 = iVar3 + 0xf0;
    } while (uVar1 < *(ushort *)(iVar4 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x10) = 0x41200000;
  FUN_08804544(param_1,0x300c2);
  if (*(char *)(param_1 + 0x81) == '\0') {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x41f00000;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

