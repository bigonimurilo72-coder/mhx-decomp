// FUN_08813adc @ 08813adc (size 1496)

undefined4
FUN_08813adc(undefined4 param_1,ushort *param_2,short param_3,float *param_4,undefined4 param_5,
            float *param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  ushort *local_60;
  uint local_5c;
  float *local_58;
  byte local_54;
  ushort *local_50;
  
  bVar2 = false;
  if ((*param_2 & 1) != 0) {
    local_90 = *param_4;
    local_88 = param_4[2];
    local_8c = param_4[1] + *(float *)(param_2 + 10);
    local_84 = 0;
    puVar5 = &DAT_089f2a00;
    fVar10 = *(float *)(param_2 + 8) - *(float *)(param_2 + 10);
    local_58 = param_6;
    local_5c = FUN_088185c8(&DAT_089f2a00,0xffffffff,0xffffffff);
    uVar7 = 0;
    if (local_5c != 0) {
      local_60 = param_2 + 4;
      do {
        iVar6 = puVar5[1];
        if (((*(ushort *)(iVar6 + 0x324) & 0x180) != 0) && ((*(ushort *)(iVar6 + 0x324) & 1) != 0))
        {
          local_a0 = *(float *)(iVar6 + 0x338);
          local_9c = *(float *)(iVar6 + 0x33c);
          local_98 = *(undefined4 *)(iVar6 + 0x340);
          local_94 = 0;
          fVar11 = *(float *)(iVar6 + 0x350);
          local_80 = local_90;
          local_7c = local_8c - *(float *)(local_60 + 10);
          local_74 = 0;
          local_78 = local_88;
          fVar8 = (float)FUN_0892628c(&local_a0,&local_80);
          bVar4 = fVar8 <= fVar11;
          local_6c = local_8c + fVar10;
          local_70 = local_90;
          local_68 = local_88;
          local_64 = 0;
          fVar9 = (float)FUN_0892628c(&local_a0,&local_70);
          fVar8 = local_9c;
          if (fVar9 <= fVar11) {
            bVar4 = bVar4 | 2;
          }
          if ((((bVar4 == 0) && (local_90 <= local_a0 + fVar11)) && (local_a0 - fVar11 <= local_90))
             && ((local_8c - local_9c) * (local_6c - local_9c) <= 0.0)) {
            bVar4 = 4;
          }
          if (bVar4 != 0) {
            if ((bVar4 & 1) == 0) {
              if ((bVar4 & 2) != 0) {
                fVar9 = local_90 - local_a0;
                local_54 = bVar4;
                local_50 = param_2;
                uVar12 = FUN_08992534((local_8c + fVar10) - local_9c);
                uVar12 = FUN_08987e8c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                uVar13 = FUN_08992534(fVar9);
                uVar13 = FUN_08987e8c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
                iVar6 = FUN_08992f40((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                                     (int)((ulonglong)uVar13 >> 0x20));
                param_2 = local_50;
                if (iVar6 < 0) {
                  bVar4 = local_54 & 0xfd | 4;
                }
                else {
                  fVar9 = fVar9 / fVar11;
                  local_50[1] = local_50[1] | 0x200;
                  local_8c = (fVar8 - fVar11 * SQRT(1.0 - fVar9 * fVar9)) - fVar10;
                  bVar4 = local_54;
                }
              }
            }
            else {
              fVar9 = local_90 - local_a0;
              local_54 = bVar4;
              local_50 = param_2;
              uVar12 = FUN_08992534(local_8c - local_9c);
              uVar12 = FUN_08987e8c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
              uVar13 = FUN_08992534(fVar9);
              uVar13 = FUN_08987e8c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
              iVar3 = FUN_08992f40((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                                   (int)((ulonglong)uVar13 >> 0x20));
              param_2 = local_50;
              if (iVar3 < 0) {
                bVar4 = local_54 & 0xfe | 4;
              }
              else {
                fVar9 = fVar9 / fVar11;
                *(int *)(local_50 + 0x96) = iVar6;
                local_50[1] = local_50[1] | 0x200;
                local_8c = fVar8 + fVar11 * SQRT(1.0 - fVar9 * fVar9);
                bVar4 = local_54;
              }
            }
            bVar2 = true;
            if ((bVar4 & 4) != 0) {
              uVar1 = param_2[1];
              local_90 = local_90 - local_a0;
              if ((local_9c < local_8c) || (local_8c + fVar10 < local_9c)) {
                if (local_9c <= local_8c) {
                  fVar8 = (local_8c - local_9c) / fVar11;
                  fVar11 = fVar11 * SQRT(1.0 - fVar8 * fVar8);
                  if (0.0 <= local_90) {
                    local_90 = local_a0 + fVar11;
                    if (param_3 == 0x4000) {
                      param_2[1] = uVar1 | 0x800;
                    }
                    else {
                      param_2[1] = uVar1 | 0x400;
                    }
                  }
                  else {
                    local_90 = local_a0 - fVar11;
                    if (param_3 == 0x4000) {
                      param_2[1] = uVar1 | 0x400;
                    }
                    else {
                      param_2[1] = uVar1 | 0x800;
                    }
                  }
                }
                else {
                  fVar8 = ((local_8c + fVar10) - local_9c) / fVar11;
                  fVar11 = fVar11 * SQRT(1.0 - fVar8 * fVar8);
                  if (0.0 <= local_90) {
                    local_90 = local_a0 + fVar11;
                    if (param_3 == 0x4000) {
                      param_2[1] = uVar1 | 0x800;
                    }
                    else {
                      param_2[1] = uVar1 | 0x400;
                    }
                  }
                  else {
                    local_90 = local_a0 - fVar11;
                    if (param_3 == 0x4000) {
                      param_2[1] = uVar1 | 0x400;
                    }
                    else {
                      param_2[1] = uVar1 | 0x800;
                    }
                  }
                }
              }
              else if (0.0 <= local_90) {
                local_90 = local_a0 + fVar11;
                if (param_3 == 0x4000) {
                  param_2[1] = uVar1 | 0x800;
                }
                else {
                  param_2[1] = uVar1 | 0x400;
                }
              }
              else {
                local_90 = local_a0 - fVar11;
                if (param_3 == 0x4000) {
                  param_2[1] = uVar1 | 0x800;
                }
                else {
                  param_2[1] = uVar1 | 0x400;
                }
              }
              bVar2 = true;
            }
          }
        }
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < local_5c);
    }
    if (bVar2) {
      *local_58 = local_90;
      local_58[1] = local_8c;
      local_58[2] = local_88;
      return 1;
    }
  }
  return 0;
}

