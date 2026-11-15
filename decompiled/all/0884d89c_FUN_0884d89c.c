// FUN_0884d89c @ 0884d89c (size 640)

/* WARNING: Removing unreachable block (ram,0x0884d940) */

void FUN_0884d89c(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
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
  if (iVar8 == 0) {
LAB_0884da44:
    puVar9 = &DAT_089f2a00;
    uVar5 = FUN_08818574(&DAT_089f2a00,0xffffffff,0xffffffff);
    if (uVar5 != 0) {
      uVar10 = 0;
      iVar8 = 0;
      iVar3 = iVar8;
      fVar13 = 100.0;
      if (uVar5 != 0) {
        do {
          iVar11 = puVar9[1];
          iVar4 = FUN_0884d214(param_1,iVar11);
          iVar8 = iVar3;
          fVar12 = fVar13;
          if ((iVar4 != 0) &&
             (fVar12 = *(float *)(param_1 + 0x2c) - *(float *)(iVar11 + 0x2c),
             fVar14 = *(float *)(param_1 + 0x30) - *(float *)(iVar11 + 0x30),
             fVar12 = SQRT(fVar12 * fVar12 + fVar14 * fVar14), iVar8 = iVar11, fVar13 <= fVar12)) {
            iVar8 = iVar3;
            fVar12 = fVar13;
          }
          uVar10 = uVar10 + 1;
          puVar9 = puVar9 + 1;
          iVar3 = iVar8;
          fVar13 = fVar12;
        } while (uVar10 < uVar5);
      }
      if (iVar8 != 0) {
        *(int *)(param_1 + 0xa4) = iVar8;
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar8 + 8);
      }
    }
    return;
  }
  if (*(int *)(iVar8 + 8) != *(int *)(param_1 + 0xa0)) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    iVar8 = 0;
  }
  if (iVar8 == 0) goto LAB_0884da44;
  iVar3 = FUN_0884d214(param_1,iVar8);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    goto LAB_0884da44;
  }
  local_30 = *(float *)(iVar8 + 0x2c);
  local_2c = *(float *)(iVar8 + 0x30);
  local_28 = *(undefined4 *)(iVar8 + 0x34);
  uVar5 = ((int)*(short *)(iVar8 + 0x2c4) & 6U) >> 1;
  if (uVar5 == 0) {
    local_2c = local_2c + (*(float *)(iVar8 + 0x2d0) + *(float *)(iVar8 + 0x2d4)) * 0.5;
  }
  else if (1 < uVar5) {
    if (2 < uVar5) {
      fVar13 = *(float *)(iVar8 + 0x2e0);
      goto LAB_0884d9ac;
    }
    local_30 = local_30 + *(float *)(iVar8 + 0x2cc) * 0.5;
    local_2c = local_2c + *(float *)(iVar8 + 0x2d0) * 0.5;
  }
  fVar13 = *(float *)(iVar8 + 0x2e0);
LAB_0884d9ac:
  local_30 = local_30 + fVar13;
  local_2c = local_2c + *(float *)(iVar8 + 0x2e4);
  sVar2 = FUN_08805448(param_1 + 0x2c,&local_30);
  sVar1 = *(short *)(param_1 + 0x78);
  uVar6 = sVar2 - sVar1;
  uVar7 = uVar6 & 0x8000;
  if (uVar7 != 0) {
    uVar6 = -uVar6;
  }
  if (uVar6 < 0x1000) {
    *(short *)(param_1 + 0x78) = sVar2;
    return;
  }
  sVar2 = (short)(int)(DAT_089ef680 * 4096.0);
  if (uVar7 != 0) {
    *(short *)(param_1 + 0x78) = sVar1 - sVar2;
    return;
  }
  *(short *)(param_1 + 0x78) = sVar1 + sVar2;
  return;
}

