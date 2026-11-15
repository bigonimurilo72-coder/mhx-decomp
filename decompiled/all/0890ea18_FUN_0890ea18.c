// FUN_0890ea18 @ 0890ea18 (size 1304)

undefined4
FUN_0890ea18(float param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7,float *param_8)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_100 [32];
  float local_e0 [10];
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c [3];
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float *local_60;
  float *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  
  puVar5 = auStack_100;
  local_e0[0] = *param_4;
  local_e0[1] = param_4[1];
  local_e0[2] = param_4[2];
  local_e0[3] = param_4[3];
  local_e0[4] = (float)*param_5;
  local_e0[5] = (float)param_5[1];
  local_e0[6] = (float)param_5[2];
  local_e0[7] = (float)param_5[3];
  local_e0[8] = (float)*param_6;
  local_e0[9] = (float)param_6[1];
  local_b8 = param_6[2];
  local_b4 = param_6[3];
  local_b0 = *param_4;
  local_ac = param_4[1];
  local_a8 = param_4[2];
  local_a4 = param_4[3];
  local_a0 = *param_3 + *param_2;
  local_9c = param_3[1] + param_2[1];
  local_98 = param_3[2] + param_2[2];
  local_94 = param_3[3] + param_2[3];
  fVar11 = -1.0;
  iVar8 = 0;
  fVar12 = 0.0;
  pfVar7 = local_e0;
  pfVar6 = local_e0;
  local_60 = param_3;
  local_5c = param_4;
  local_58 = param_6;
  local_54 = param_5;
  local_50 = param_7;
  do {
    pfVar6 = pfVar6 + 4;
    fVar9 = (float)FUN_0890bfac(param_2,&local_a0,pfVar7,pfVar6,&local_90,local_8c);
    uVar4 = local_50;
    puVar3 = local_54;
    puVar2 = local_58;
    pfVar1 = local_5c;
    if (fVar9 <= param_1 * param_1) {
      if (fVar11 == -1.0) {
        local_70 = *(float *)(puVar5 + 0x20);
      }
      else {
        if (fVar11 <= fVar9) goto LAB_0890ec2c;
        local_70 = *(float *)(puVar5 + 0x20);
      }
      local_64 = 0.0;
      local_70 = local_70 + local_8c[0] * (*(float *)(puVar5 + 0x30) - local_70);
      local_6c = *(float *)(puVar5 + 0x24) +
                 local_8c[0] * (*(float *)(puVar5 + 0x34) - *(float *)(puVar5 + 0x24));
      local_68 = *(float *)(puVar5 + 0x28) +
                 local_8c[0] * (*(float *)(puVar5 + 0x38) - *(float *)(puVar5 + 0x28));
      fVar11 = fVar9;
      fVar12 = local_90;
    }
LAB_0890ec2c:
    iVar8 = iVar8 + 1;
    puVar5 = puVar5 + 0x10;
    pfVar7 = pfVar7 + 4;
    if (2 < iVar8) {
      if (fVar11 != -1.0) {
        local_80 = *param_2 + fVar12 * *local_60;
        local_7c = param_2[1] + fVar12 * local_60[1];
        local_78 = param_2[2] + fVar12 * local_60[2];
        local_74 = 0;
        *param_8 = local_70 - local_80;
        param_8[1] = local_6c - local_7c;
        param_8[2] = local_68 - local_78;
        param_8[3] = local_64 - 0.0;
        FUN_089260d0(param_8,param_8);
        fVar12 = *param_8;
        fVar11 = SQRT(fVar11);
        fVar10 = param_8[1];
        fVar9 = param_8[2];
        *param_8 = fVar12 * fVar11;
        param_8[1] = fVar10 * fVar11;
        param_8[2] = fVar9 * fVar11;
        param_8[3] = param_8[3] * fVar11;
        *param_8 = fVar12 * fVar11 + local_80;
        param_8[1] = fVar10 * fVar11 + local_7c;
        param_8[2] = fVar9 * fVar11 + local_78;
        param_8[3] = 1.0;
        return 1;
      }
      iVar8 = FUN_089096f0(param_2,local_60,local_5c,local_54,local_58,local_50,param_8,0);
      if (iVar8 != 0) {
        return 1;
      }
      iVar8 = FUN_0890a20c(param_1,param_2,pfVar1,puVar3,puVar2,uVar4,param_8);
      if (iVar8 != 0) {
        return 1;
      }
      iVar8 = FUN_0890a20c(param_1,&local_a0,pfVar1,puVar3,puVar2,uVar4,param_8);
      if (iVar8 == 0) {
        return 0;
      }
      return 1;
    }
  } while( true );
}

