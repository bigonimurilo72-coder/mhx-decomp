// FUN_088137bc @ 088137bc (size 800)

undefined4
FUN_088137bc(undefined4 param_1,ushort *param_2,short param_3,float *param_4,undefined4 param_5,
            float *param_6)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float *local_4c;
  undefined4 *local_48;
  uint local_44;
  
  bVar2 = false;
  if ((*param_2 & 1) != 0) {
    local_60 = *param_4;
    local_5c = param_4[1];
    local_58 = param_4[2];
    local_54 = 0;
    local_50 = *(float *)(param_2 + 4);
    puVar7 = &DAT_089f2a00;
    local_4c = param_6;
    uVar5 = FUN_088185c8(&DAT_089f2a00,0xffffffff,0xffffffff);
    uVar8 = 0;
    if (uVar5 != 0) {
      do {
        iVar6 = puVar7[1];
        if ((*(ushort *)(iVar6 + 0x324) & 0x180) == 0) {
LAB_08813a10:
          uVar8 = uVar8 + 1;
        }
        else if ((*(ushort *)(iVar6 + 0x324) & 1) == 0) {
          uVar8 = uVar8 + 1;
        }
        else {
          local_70 = *(float *)(iVar6 + 0x338);
          local_6c = *(float *)(iVar6 + 0x33c);
          local_68 = *(undefined4 *)(iVar6 + 0x340);
          local_64 = 0;
          fVar10 = *(float *)(iVar6 + 0x350);
          fVar9 = (float)FUN_0892628c(&local_70,&local_60);
          fVar4 = local_6c;
          fVar3 = local_70;
          fVar10 = fVar10 + local_50;
          if (fVar9 <= fVar10) {
            fVar9 = local_5c - local_6c;
            fVar11 = local_60 - local_70;
            local_48 = puVar7;
            local_44 = uVar8;
            uVar12 = FUN_08992534(fVar9);
            uVar12 = FUN_08987e8c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            uVar13 = FUN_08992534(fVar11);
            uVar13 = FUN_08987e8c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            uVar1 = param_2[1];
            iVar6 = FUN_08992f40((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                                 (int)((ulonglong)uVar13 >> 0x20));
            if (iVar6 < 0) {
              fVar10 = fVar10 * SQRT(1.0 - (fVar9 / fVar10) * (fVar9 / fVar10));
              if (0.0 <= fVar11) {
                local_60 = fVar3 + fVar10;
                if (param_3 == 0x4000) {
                  param_2[1] = uVar1 | 0x800;
                }
                else {
                  param_2[1] = uVar1 | 0x400;
                }
              }
              else {
                local_60 = fVar3 - fVar10;
                if (param_3 == 0x4000) {
                  param_2[1] = uVar1 | 0x400;
                }
                else {
                  param_2[1] = uVar1 | 0x800;
                }
              }
            }
            else {
              fVar10 = fVar10 * SQRT(1.0 - (fVar11 / fVar10) * (fVar11 / fVar10));
              if (0.0 <= fVar9) {
                local_5c = fVar4 + fVar10;
                param_2[1] = uVar1 | 0x200;
              }
              else {
                local_5c = fVar4 - fVar10;
                param_2[1] = uVar1 | 0x100;
              }
            }
            bVar2 = true;
            puVar7 = local_48;
            uVar8 = local_44;
            goto LAB_08813a10;
          }
          uVar8 = uVar8 + 1;
        }
        puVar7 = puVar7 + 1;
      } while (uVar8 < uVar5);
    }
    if (bVar2) {
      *local_4c = local_60;
      local_4c[1] = local_5c;
      local_4c[2] = local_58;
      return 1;
    }
  }
  return 0;
}

