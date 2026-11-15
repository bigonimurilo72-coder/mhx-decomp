// FUN_0890e518 @ 0890e518 (size 1280)

undefined4
FUN_0890e518(float param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float *param_5,
            float *param_6,float *param_7)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_f0 [32];
  float local_d0 [10];
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c [3];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float *local_50;
  float *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  
  puVar4 = auStack_f0;
  local_d0[0] = *param_2;
  local_d0[1] = param_2[1];
  local_d0[2] = param_2[2];
  local_d0[3] = param_2[3];
  local_d0[4] = (float)*param_3;
  local_d0[5] = (float)param_3[1];
  local_d0[6] = (float)param_3[2];
  local_d0[7] = (float)param_3[3];
  local_d0[8] = (float)*param_4;
  local_d0[9] = (float)param_4[1];
  local_a8 = param_4[2];
  local_a4 = param_4[3];
  local_a0 = *param_2;
  local_9c = param_2[1];
  local_98 = param_2[2];
  local_94 = param_2[3];
  local_90 = *param_6 + *param_5;
  local_8c = param_6[1] + param_5[1];
  local_88 = param_6[2] + param_5[2];
  local_84 = param_6[3] + param_5[3];
  fVar10 = -1.0;
  iVar7 = 0;
  fVar11 = 0.0;
  pfVar6 = local_d0;
  pfVar5 = local_d0;
  local_50 = param_6;
  local_4c = param_2;
  local_48 = param_4;
  local_44 = param_3;
  do {
    pfVar5 = pfVar5 + 4;
    fVar8 = (float)FUN_0890bfac(param_5,&local_90,pfVar6,pfVar5,&local_80,local_7c);
    puVar3 = local_44;
    puVar2 = local_48;
    pfVar1 = local_4c;
    if (fVar8 <= param_1 * param_1) {
      if (fVar10 == -1.0) {
        local_60 = *(float *)(puVar4 + 0x20);
      }
      else {
        if (fVar10 <= fVar8) goto LAB_0890e728;
        local_60 = *(float *)(puVar4 + 0x20);
      }
      local_54 = 0.0;
      local_60 = local_60 + local_7c[0] * (*(float *)(puVar4 + 0x30) - local_60);
      local_5c = *(float *)(puVar4 + 0x24) +
                 local_7c[0] * (*(float *)(puVar4 + 0x34) - *(float *)(puVar4 + 0x24));
      local_58 = *(float *)(puVar4 + 0x28) +
                 local_7c[0] * (*(float *)(puVar4 + 0x38) - *(float *)(puVar4 + 0x28));
      fVar10 = fVar8;
      fVar11 = local_80;
    }
LAB_0890e728:
    iVar7 = iVar7 + 1;
    puVar4 = puVar4 + 0x10;
    pfVar6 = pfVar6 + 4;
    if (2 < iVar7) {
      if (fVar10 != -1.0) {
        local_70 = *param_5 + fVar11 * *local_50;
        local_6c = param_5[1] + fVar11 * local_50[1];
        local_68 = param_5[2] + fVar11 * local_50[2];
        local_64 = 0;
        *param_7 = local_60 - local_70;
        param_7[1] = local_5c - local_6c;
        param_7[2] = local_58 - local_68;
        param_7[3] = local_54 - 0.0;
        FUN_089260d0(param_7,param_7);
        fVar11 = *param_7;
        fVar10 = SQRT(fVar10);
        fVar9 = param_7[1];
        fVar8 = param_7[2];
        *param_7 = fVar11 * fVar10;
        param_7[1] = fVar9 * fVar10;
        param_7[2] = fVar8 * fVar10;
        param_7[3] = param_7[3] * fVar10;
        *param_7 = fVar11 * fVar10 + local_70;
        param_7[1] = fVar9 * fVar10 + local_6c;
        param_7[2] = fVar8 * fVar10 + local_68;
        param_7[3] = 1.0;
        return 1;
      }
      iVar7 = FUN_0890961c(local_4c,local_44,local_48,param_5,&local_90,param_7);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_0890a17c(param_1,pfVar1,puVar3,puVar2,param_5,param_7);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_0890a17c(param_1,pfVar1,puVar3,puVar2,&local_90,param_7);
      if (iVar7 == 0) {
        return 0;
      }
      return 1;
    }
  } while( true );
}

