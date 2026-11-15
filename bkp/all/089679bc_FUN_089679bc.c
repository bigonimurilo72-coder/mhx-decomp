// FUN_089679bc @ 089679bc (size 1424)

int FUN_089679bc(float *param_1,float *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_80 = *param_2;
  local_7c = param_2[1];
  local_78 = param_2[2];
  local_74 = param_2[3];
  fVar7 = param_1[0xe];
  fVar8 = param_1[0x10];
  uVar10 = 0;
  iVar9 = 0;
  if (*(char *)(param_1 + 0x7e) != '\0') {
    iVar11 = 0;
    do {
      iVar12 = (int)param_1[0x78] + iVar11;
      if ((*(uint *)(iVar12 + 0x554) & 8) != 0) {
        iVar9 = iVar9 + 1;
        uVar1 = FUN_08969220(param_1,iVar12,
                             (&PTR_DAT_089c9510)[(*(uint *)(iVar12 + 0x554) & 2) >> 1],&local_80);
        *(undefined4 *)(iVar12 + 0x558) = uVar1;
        uVar2 = *(uint *)(iVar12 + 0x554) & 3;
        pfVar3 = (float *)((&PTR_DAT_089c9510)[(*(uint *)(iVar12 + 0x554) & 2) >> 1] +
                          (uint)*(byte *)((int)param_1 + 0x1fa) * 0x40);
        fVar5 = pfVar3[1];
        fVar6 = pfVar3[2];
        param_1[uVar2 * 0x10 + 0x34] = *pfVar3;
        fVar4 = pfVar3[3];
        param_1[uVar2 * 0x10 + 0x35] = fVar5;
        fVar5 = pfVar3[4];
        param_1[uVar2 * 0x10 + 0x36] = fVar6;
        fVar6 = pfVar3[5];
        param_1[uVar2 * 0x10 + 0x37] = fVar4;
        fVar4 = pfVar3[6];
        param_1[uVar2 * 0x10 + 0x38] = fVar5;
        fVar5 = pfVar3[7];
        param_1[uVar2 * 0x10 + 0x39] = fVar6;
        fVar6 = pfVar3[8];
        param_1[uVar2 * 0x10 + 0x3a] = fVar4;
        fVar4 = pfVar3[9];
        param_1[uVar2 * 0x10 + 0x3b] = fVar5;
        fVar5 = pfVar3[10];
        param_1[uVar2 * 0x10 + 0x3c] = fVar6;
        fVar6 = pfVar3[0xb];
        param_1[uVar2 * 0x10 + 0x3d] = fVar4;
        fVar4 = pfVar3[0xc];
        param_1[uVar2 * 0x10 + 0x3e] = fVar5;
        fVar5 = pfVar3[0xd];
        param_1[uVar2 * 0x10 + 0x3f] = fVar6;
        fVar6 = pfVar3[0xe];
        param_1[uVar2 * 0x10 + 0x40] = fVar4;
        fVar4 = pfVar3[0xf];
        param_1[uVar2 * 0x10 + 0x41] = fVar5;
        param_1[uVar2 * 0x10 + 0x42] = fVar6;
        param_1[uVar2 * 0x10 + 0x43] = fVar4;
      }
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 0x590;
    } while (uVar10 < *(byte *)(param_1 + 0x7e));
  }
  iVar11 = FUN_08966cd8(param_1,0);
  if (iVar11 == 0) {
    return iVar9;
  }
  FUN_08966b6c(param_1,iVar11);
  iVar11 = FUN_08966cd8(param_1,0);
  iVar12 = FUN_08966cd8(param_1,2);
  if (iVar11 == 0) {
    return iVar9;
  }
  if ((*(uint *)(iVar11 + 0x554) & 8) == 0) {
    return iVar9;
  }
  if ((*(uint *)(iVar11 + 0x554) & 0x40) == 0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 1.0;
    return iVar9;
  }
  local_70 = *(float *)(iVar11 + 0x20);
  local_6c = *(float *)(iVar11 + 0x24);
  local_68 = *(float *)(iVar11 + 0x28);
  local_64 = *(undefined4 *)(iVar11 + 0x2c);
  if (iVar12 != 0) {
    uVar10 = *(uint *)(iVar12 + 0x554);
    if ((uVar10 & 8) != 0) {
      if ((uVar10 & 0x200) == 0) {
        if ((uVar10 & 0x400) == 0) {
          uVar10 = *(uint *)(iVar11 + 0x554);
          goto LAB_08967d24;
        }
        fVar13 = *(float *)(iVar12 + 0x578);
        fVar4 = (float)FUN_089261d4();
        fVar5 = (float)FUN_089261d4(iVar12 + 0x20);
        fVar6 = 1.0 - fVar13;
        local_70 = *(float *)(iVar12 + 0x20) * fVar13 + *(float *)(iVar11 + 0x20) * fVar6;
        local_6c = *(float *)(iVar12 + 0x24) * fVar13 + *(float *)(iVar11 + 0x24) * fVar6;
        fVar4 = fVar5 * fVar13 + fVar6 * fVar4;
        local_68 = *(float *)(iVar12 + 0x28) * fVar13 + *(float *)(iVar11 + 0x28) * fVar6;
        local_64 = *(undefined4 *)(iVar12 + 0x2c);
        FUN_089260d0(&local_70,&local_70);
        local_70 = local_70 * fVar4;
        local_6c = local_6c * fVar4;
        local_68 = local_68 * fVar4;
      }
      else {
        fVar5 = *(float *)(iVar12 + 0x578);
        fVar4 = 1.0 - fVar5;
        local_70 = *(float *)(iVar12 + 0x20) * fVar5 + *(float *)(iVar11 + 0x20) * fVar4;
        local_6c = *(float *)(iVar12 + 0x24) * fVar5 + *(float *)(iVar11 + 0x24) * fVar4;
        local_68 = *(float *)(iVar12 + 0x28) * fVar5 + *(float *)(iVar11 + 0x28) * fVar4;
      }
    }
  }
  uVar10 = *(uint *)(iVar11 + 0x554);
LAB_08967d24:
  if (((uVar10 & 0x100) != 0) && (*(float *)(iVar11 + 0x578) != 0.0)) {
    fVar5 = *(float *)(iVar11 + 0x578) / *(float *)(iVar11 + 0x574);
    fVar4 = 1.0 - fVar5;
    local_70 = local_70 * fVar5 + *(float *)(iVar11 + 0x30) * fVar4;
    local_6c = local_6c * fVar5 + *(float *)(iVar11 + 0x34) * fVar4;
    local_68 = local_68 * fVar5 + *(float *)(iVar11 + 0x38) * fVar4;
  }
  if (((uint)param_1[0xd] & 0x10) != 0) {
    fVar8 = 0.0;
  }
  local_64 = 0;
  local_50 = local_80;
  local_4c = local_7c;
  local_48 = local_78;
  local_44 = local_74;
  if (fVar8 != 0.0) {
    local_4c = local_7c + *(float *)((int)fVar8 + 0x1c);
  }
  FUN_08926644(&local_60,(int)fVar7 + 0x10,&local_70);
  local_80 = local_50 + local_60;
  local_7c = local_4c + local_5c;
  local_78 = local_48 + local_58;
  local_74 = local_44 + local_54;
  if (((fVar8 != 0.0) && (((uint)param_1[0xd] & 0x80) != 0)) && (((uint)param_1[0xd] & 0x40) == 0))
  {
    local_70 = local_70 * *(float *)((int)fVar8 + 8);
    local_64 = 0;
    local_68 = local_68 * *(float *)((int)fVar8 + 0xc);
    FUN_08926644(&local_60,(int)fVar7 + 0x10,&local_70);
  }
  *param_1 = local_60;
  param_1[1] = local_5c;
  param_1[2] = local_58;
  param_1[3] = local_54;
  return iVar9;
}

