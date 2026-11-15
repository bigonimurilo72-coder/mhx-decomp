// FUN_0890cb80 @ 0890cb80 (size 1044)

undefined4
FUN_0890cb80(float param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,float *param_6,float *param_7,float *param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_c0 = *param_6;
  local_bc = param_6[1];
  local_b8 = param_6[2];
  local_b4 = param_6[3];
  fVar7 = -1.0;
  local_b4 = (float)FUN_089264a8(param_6,param_3);
  local_b4 = -local_b4;
  fVar4 = (float)FUN_089264a8(&local_c0,param_2);
  fVar4 = fVar4 + local_b4;
  fVar5 = fVar4;
  if (fVar4 < 0.0) {
    fVar5 = -fVar4;
  }
  if (fVar5 - param_1 <= 1e-05) {
    iVar1 = FUN_089093cc(param_3,param_4,param_5,param_2,&local_c0);
    if (iVar1 != 0) {
      fVar5 = *param_2 - *param_6 * fVar4;
      *param_7 = fVar5;
      param_7[1] = param_2[1] - param_6[1] * fVar4;
      fVar7 = param_6[2];
      fVar6 = param_2[2];
      param_7[3] = 1.0;
      param_7[2] = fVar6 - fVar7 * fVar4;
      *param_8 = fVar5 + *param_6 * param_1;
      param_8[1] = param_7[1] + param_6[1] * param_1;
      fVar7 = param_6[2];
      fVar5 = param_7[2];
      param_8[3] = 1.0;
      param_8[2] = fVar5 + fVar7 * param_1;
      return 1;
    }
    local_b0 = *param_3;
    local_ac = param_3[1];
    local_a8 = param_3[2];
    local_a4 = param_3[3];
    local_a0 = *param_4;
    local_9c = param_4[1];
    local_98 = param_4[2];
    local_94 = param_4[3];
    local_90 = *param_5;
    local_8c = param_5[1];
    local_88 = param_5[2];
    local_84 = param_5[3];
    local_80 = *param_3;
    local_7c = param_3[1];
    local_78 = param_3[2];
    local_74 = param_3[3];
    iVar1 = 0;
    puVar2 = &local_b0;
    puVar3 = &local_a0;
    do {
      FUN_08908dbc(param_2,puVar2,puVar3,&local_70);
      fVar5 = (float)FUN_0892630c(&local_70,param_2);
      if ((fVar5 <= param_1 * param_1) && ((fVar7 == -1.0 || (fVar5 < fVar7)))) {
        local_50 = local_70;
        local_4c = local_6c;
        local_48 = local_68;
        local_44 = 1.0;
        fVar7 = fVar5;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 4;
      puVar3 = puVar3 + 4;
    } while (iVar1 < 3);
    if (fVar7 != -1.0) {
      local_60 = *param_2 - local_50;
      local_5c = param_2[1] - local_4c;
      local_58 = param_2[2] - local_48;
      local_54 = param_2[3] - local_44;
      FUN_089260d0(&local_60,&local_60);
      *param_8 = local_50 + local_60 * param_1;
      param_8[1] = local_4c + local_5c * param_1;
      fVar5 = param_2[2];
      param_8[3] = 1.0;
      param_8[2] = fVar5;
      return 1;
    }
  }
  return 0;
}

