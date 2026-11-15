// FUN_0893b0ac @ 0893b0ac (size 1528)

void FUN_0893b0ac(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8))) {
    *(undefined1 *)(iVar3 + 0x94) = 0;
  }
  FUN_088040d8(param_1);
  if (*(float *)(param_1 + 0x80) < *(float *)(param_1 + 0x30)) {
    puVar6 = &DAT_089f2a00;
    uVar1 = FUN_08818574(&DAT_089f2a00,10,0);
    uVar7 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = puVar6[1];
        if (((*(float *)(param_1 + 0x2c) - 20.0 <=
              *(float *)(iVar3 + 0x2c) + *(float *)(iVar3 + 0x154)) &&
            (*(float *)(iVar3 + 0x2c) - *(float *)(iVar3 + 0x154) <=
             *(float *)(param_1 + 0x2c) + 20.0)) &&
           (*(float *)(param_1 + 0x30) <= *(float *)(iVar3 + 0x30) + *(float *)(iVar3 + 0x158))) {
          *(undefined1 *)(iVar3 + 0x24) = 3;
          *(undefined1 *)(iVar3 + 0x6c) = 0;
          *(ushort *)(iVar3 + 0x14c) = *(ushort *)(iVar3 + 0x14c) | 1;
          *(ushort *)(iVar3 + 0x2c4) = *(ushort *)(iVar3 + 0x2c4) | 1;
          iVar2 = FUN_08805638(0x360);
          iVar5 = 0;
          if (iVar2 != 0) {
            FUN_0880cd58(iVar2);
            *(undefined4 *)(iVar2 + 800) = 0;
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar2 + 0x324) = 0;
            *(undefined4 *)(iVar2 + 0x328) = 0;
            *(undefined4 *)(iVar2 + 0x32c) = 0;
            *(undefined4 *)(iVar2 + 0x330) = 0;
            *(undefined1 *)(iVar2 + 0x358) = 0;
            *(undefined1 *)(iVar2 + 0x359) = 0;
            uVar4 = 0;
            iVar5 = iVar2;
            do {
              *(undefined4 *)(iVar5 + 0x334) = 0;
              uVar4 = uVar4 + 1;
              iVar5 = iVar5 + 4;
            } while (uVar4 < 8);
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cc8e8;
            iVar5 = iVar2;
          }
          if (iVar5 != 0) {
            *(undefined1 *)(iVar5 + 0x68) = 4;
            *(undefined1 *)(iVar5 + 0x69) = 0x25;
            *(undefined1 *)(iVar5 + 0x6a) = 2;
            *(undefined1 *)(iVar5 + 0x6b) = 0;
            uVar8 = *(undefined4 *)(iVar3 + 0x30);
            uVar10 = *(undefined4 *)(iVar3 + 0x34);
            *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
            *(undefined4 *)(iVar5 + 0x30) = uVar8;
            *(undefined4 *)(iVar5 + 0x34) = uVar10;
            *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(iVar3 + 0x66);
          }
          FUN_08952f40(0x3f266666,(undefined4 *)(iVar3 + 0x2c),5);
          *(float *)(param_1 + 0x80) =
               *(float *)(&DAT_089bb678 + (uint)*(byte *)(param_1 + 0x6b) * 4) + 6.0;
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar7 < uVar1);
    }
    puVar6 = &DAT_089f2a00;
    uVar1 = FUN_08818574(&DAT_089f2a00,0x25,0);
    fVar9 = *(float *)(param_1 + 0x2c);
    uVar7 = 0;
    fVar11 = fVar9 - 20.0;
    if (uVar1 != 0) {
      do {
        iVar3 = puVar6[1];
        if (((fVar11 <= *(float *)(iVar3 + 0x2c) + *(float *)(iVar3 + 0x154)) &&
            (*(float *)(iVar3 + 0x2c) - *(float *)(iVar3 + 0x154) <= fVar9 + 20.0)) &&
           (*(float *)(param_1 + 0x30) <= *(float *)(iVar3 + 0x30) + *(float *)(iVar3 + 0x158))) {
          *(undefined1 *)(iVar3 + 0x24) = 3;
          *(undefined1 *)(iVar3 + 0x6c) = 0;
          *(ushort *)(iVar3 + 0x14c) = *(ushort *)(iVar3 + 0x14c) | 1;
          *(ushort *)(iVar3 + 0x2c4) = *(ushort *)(iVar3 + 0x2c4) | 1;
          iVar2 = FUN_08805638(0x360);
          iVar5 = 0;
          if (iVar2 != 0) {
            FUN_0880cd58(iVar2);
            *(undefined4 *)(iVar2 + 800) = 0;
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar2 + 0x324) = 0;
            *(undefined4 *)(iVar2 + 0x328) = 0;
            *(undefined4 *)(iVar2 + 0x32c) = 0;
            *(undefined4 *)(iVar2 + 0x330) = 0;
            *(undefined1 *)(iVar2 + 0x358) = 0;
            *(undefined1 *)(iVar2 + 0x359) = 0;
            uVar4 = 0;
            iVar5 = iVar2;
            do {
              *(undefined4 *)(iVar5 + 0x334) = 0;
              uVar4 = uVar4 + 1;
              iVar5 = iVar5 + 4;
            } while (uVar4 < 8);
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cc8e8;
            iVar5 = iVar2;
          }
          if (iVar5 != 0) {
            *(undefined1 *)(iVar5 + 0x68) = 4;
            *(undefined1 *)(iVar5 + 0x69) = 0x25;
            *(undefined1 *)(iVar5 + 0x6a) = 1;
            *(undefined1 *)(iVar5 + 0x6b) = 0;
            uVar8 = *(undefined4 *)(iVar3 + 0x30);
            uVar10 = *(undefined4 *)(iVar3 + 0x34);
            *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
            *(undefined4 *)(iVar5 + 0x30) = uVar8;
            *(undefined4 *)(iVar5 + 0x34) = uVar10;
            *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(iVar3 + 0x66);
          }
          FUN_08952f40(0x3f266666,(undefined4 *)(iVar3 + 0x2c),5);
          fVar9 = *(float *)(param_1 + 0x2c);
          fVar11 = fVar9 - 20.0;
          *(float *)(param_1 + 0x80) =
               *(float *)(&DAT_089bb678 + (uint)*(byte *)(param_1 + 0x6b) * 4) + 6.0;
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar7 < uVar1);
    }
    if (((fVar11 <= *(float *)(DAT_08a27a00 + 0x2c) + *(float *)(DAT_08a27a00 + 0x154)) &&
        (*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(DAT_08a27a00 + 0x154) <= fVar9 + 20.0)) &&
       (((*(float *)(&DAT_089bb678 + (uint)*(byte *)(param_1 + 0x6b) * 4) <=
          *(float *)(DAT_08a27a00 + 0x30) &&
         (((*(float *)(param_1 + 0x30) <=
            *(float *)(DAT_08a27a00 + 0x30) + *(float *)(DAT_08a27a00 + 0x158) &&
           ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) != 0)) &&
          (iVar3 = *(int *)(param_1 + 0x78), iVar3 != 0)))) &&
        (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8))))) {
      *(undefined1 *)(iVar3 + 0x94) = 1;
    }
    return;
  }
  FUN_08804544(param_1,0x1003b);
  DAT_08a27910 = 0;
  DAT_08a27914 = 0x40000000;
  DAT_08a27918 = 0x41000000;
  FUN_0880701c(param_1,2,1,0x10);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
  FUN_0894dd34(0x97,param_1 + 0x2c,0);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

