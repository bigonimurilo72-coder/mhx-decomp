// FUN_08965250 @ 08965250 (size 1220)

void FUN_08965250(float param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  
  local_70 = SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2]);
  local_6c = SQRT(param_4[4] * param_4[4] + param_4[5] * param_4[5] + param_4[6] * param_4[6]);
  local_68 = SQRT(param_4[8] * param_4[8] + param_4[9] * param_4[9] + param_4[10] * param_4[10]);
  local_60 = SQRT(*param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2]);
  local_64 = 0;
  local_5c = SQRT(param_5[4] * param_5[4] + param_5[5] * param_5[5] + param_5[6] * param_5[6]);
  local_58 = SQRT(param_5[8] * param_5[8] + param_5[9] * param_5[9] + param_5[10] * param_5[10]);
  fVar8 = 1.0 - param_1;
  local_54 = 0;
  local_50 = local_70 * param_1 + local_60 * fVar8;
  local_4c = local_6c * param_1 + local_5c * fVar8;
  local_48 = local_68 * param_1 + local_58 * fVar8;
  iVar1 = param_7 * 0xc;
  local_44 = 0;
  iVar2 = *(int *)(&DAT_089c94cc + iVar1);
  pfVar3 = param_4 + iVar2 * 4;
  pfVar4 = param_5 + iVar2 * 4;
  iVar5 = *(int *)(&DAT_089c94c8 + iVar1);
  iVar1 = *(int *)(&DAT_089c94d0 + iVar1);
  pfVar6 = local_b0 + iVar2 * 4;
  *pfVar6 = *pfVar3 * param_1 + *pfVar4 * fVar8;
  local_b0[iVar2 * 4 + 1] = pfVar3[1] * param_1 + pfVar4[1] * fVar8;
  local_b0[iVar2 * 4 + 2] = pfVar3[2] * param_1 + pfVar4[2] * fVar8;
  pfVar4 = param_4 + iVar1 * 4;
  local_b0[iVar2 * 4 + 3] = pfVar3[3];
  pfVar3 = param_5 + iVar1 * 4;
  pfVar7 = local_b0 + iVar1 * 4;
  *pfVar7 = *pfVar4 * param_1 + *pfVar3 * fVar8;
  local_b0[iVar1 * 4 + 1] = pfVar4[1] * param_1 + pfVar3[1] * fVar8;
  local_b0[iVar1 * 4 + 2] = pfVar4[2] * param_1 + pfVar3[2] * fVar8;
  local_b0[iVar1 * 4 + 3] = pfVar4[3];
  FUN_089260d0(pfVar6,pfVar6);
  FUN_089260d0(pfVar7,pfVar7);
  pfVar4 = local_b0 + iVar5 * 4;
  FUN_089264f8(pfVar4,pfVar6,pfVar7);
  FUN_089260d0(pfVar4,pfVar4);
  iVar1 = *(int *)(&DAT_089c94ec + param_6 * 0xc + param_7 * 4) * 0xc;
  FUN_089264f8(local_b0 + *(int *)(&DAT_089c94c8 + iVar1) * 4,
               local_b0 + *(int *)(&DAT_089c94cc + iVar1) * 4,
               local_b0 + *(int *)(&DAT_089c94d0 + iVar1) * 4);
  *param_3 = local_b0[0] * local_50;
  param_3[1] = local_b0[1] * local_50;
  param_3[2] = local_b0[2] * local_50;
  param_3[3] = local_b0[3];
  param_3[4] = local_a0 * local_4c;
  param_3[5] = local_9c * local_4c;
  param_3[6] = local_98 * local_4c;
  param_3[7] = local_94;
  param_3[8] = local_90 * local_48;
  param_3[9] = local_8c * local_48;
  param_3[10] = local_88 * local_48;
  param_3[0xb] = local_84;
  param_3[0xc] = param_4[0xc] * param_1 + param_5[0xc] * fVar8;
  param_3[0xd] = param_4[0xd] * param_1 + param_5[0xd] * fVar8;
  param_3[0xe] = param_4[0xe] * param_1 + param_5[0xe] * fVar8;
  param_3[0xf] = param_4[0xf];
  param_3[0xf] = 1.0;
  return;
}

