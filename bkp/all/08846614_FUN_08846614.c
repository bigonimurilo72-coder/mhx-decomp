// FUN_08846614 @ 08846614 (size 672)

/* WARNING: Removing unreachable block (ram,0x088466b8) */

void FUN_08846614(int param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  iVar8 = *(int *)(param_1 + 0xa4);
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 8) != *(int *)(param_1 + 0xa0)) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      iVar8 = 0;
    }
    if (iVar8 != 0) {
      iVar5 = FUN_0884626c(param_1,iVar8);
      if (iVar5 != 0) {
        local_30 = *(float *)(iVar8 + 0x2c);
        local_2c = *(float *)(iVar8 + 0x30);
        local_28 = *(undefined4 *)(iVar8 + 0x34);
        uVar6 = ((int)*(short *)(iVar8 + 0x2c4) & 6U) >> 1;
        if (uVar6 == 0) {
          local_2c = local_2c + (*(float *)(iVar8 + 0x2d0) + *(float *)(iVar8 + 0x2d4)) * 0.5;
        }
        else if (1 < uVar6) {
          if (2 < uVar6) {
            fVar13 = *(float *)(iVar8 + 0x2e0);
            goto LAB_08846724;
          }
          local_30 = local_30 + *(float *)(iVar8 + 0x2cc) * 0.5;
          local_2c = local_2c + *(float *)(iVar8 + 0x2d0) * 0.5;
        }
        fVar13 = *(float *)(iVar8 + 0x2e0);
LAB_08846724:
        local_30 = local_30 + fVar13;
        local_2c = local_2c + *(float *)(iVar8 + 0x2e4);
        uVar3 = FUN_08805448(param_1 + 0x2c,&local_30);
        *(undefined2 *)(param_1 + 0x7a) = uVar3;
        sVar1 = *(short *)(param_1 + 0x78);
        uVar4 = *(short *)(param_1 + 0x7a) - sVar1;
        uVar7 = uVar4 & 0x8000;
        if (uVar7 != 0) {
          uVar4 = -uVar4;
        }
        if (uVar4 < 0x888) {
          *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x7a);
          return;
        }
        sVar2 = (short)(int)(DAT_089ef680 * 2184.0);
        if (uVar7 != 0) {
          *(short *)(param_1 + 0x78) = sVar1 - sVar2;
          return;
        }
        *(short *)(param_1 + 0x78) = sVar1 + sVar2;
        return;
      }
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  puVar9 = &DAT_089f2a00;
  uVar6 = FUN_08818574(&DAT_089f2a00,0xffffffff,0xffffffff);
  if (uVar6 != 0) {
    uVar10 = 0;
    iVar8 = 0;
    iVar5 = iVar8;
    fVar13 = 100.0;
    if (uVar6 != 0) {
      do {
        iVar11 = puVar9[1];
        uVar4 = FUN_0884626c(param_1,iVar11);
        iVar8 = iVar5;
        fVar12 = fVar13;
        if (((uVar4 != 0) && ((uVar4 & 0x8000) == 0)) &&
           (fVar12 = *(float *)(param_1 + 0x2c) - *(float *)(iVar11 + 0x2c),
           fVar14 = *(float *)(param_1 + 0x30) - *(float *)(iVar11 + 0x30),
           fVar12 = SQRT(fVar12 * fVar12 + fVar14 * fVar14), iVar8 = iVar11, fVar13 <= fVar12)) {
          iVar8 = iVar5;
          fVar12 = fVar13;
        }
        uVar10 = uVar10 + 1;
        puVar9 = puVar9 + 1;
        iVar5 = iVar8;
        fVar13 = fVar12;
      } while (uVar10 < uVar6);
    }
    if (iVar8 == 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x78);
      goto LAB_08846888;
    }
    *(int *)(param_1 + 0xa4) = iVar8;
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar8 + 8);
  }
  uVar3 = *(undefined2 *)(param_1 + 0x78);
LAB_08846888:
  *(undefined2 *)(param_1 + 0x7a) = uVar3;
  return;
}

