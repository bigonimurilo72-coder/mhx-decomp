// FUN_0890a20c @ 0890a20c (size 820)

undefined4
FUN_0890a20c(float param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,float *param_6,float *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  local_a0 = *param_6;
  local_9c = param_6[1];
  local_98 = param_6[2];
  local_94 = param_6[3];
  fVar6 = -1.0;
  local_94 = (float)FUN_089264a8(param_6,param_3);
  local_94 = -local_94;
  fVar4 = (float)FUN_089264a8(&local_a0,param_2);
  fVar4 = fVar4 + local_94;
  fVar5 = fVar4;
  if (fVar4 < 0.0) {
    fVar5 = -fVar4;
  }
  if (fVar5 <= param_1) {
    iVar1 = FUN_089093cc(param_3,param_4,param_5,param_2,&local_a0);
    if (iVar1 != 0) {
      *param_7 = *param_2 - *param_6 * fVar4;
      param_7[1] = param_2[1] - param_6[1] * fVar4;
      fVar6 = param_6[2];
      fVar5 = param_2[2];
      param_7[3] = 1.0;
      param_7[2] = fVar5 - fVar6 * fVar4;
      return 1;
    }
    local_90 = *param_3;
    local_8c = param_3[1];
    local_88 = param_3[2];
    local_84 = param_3[3];
    local_80 = *param_4;
    local_7c = param_4[1];
    local_78 = param_4[2];
    local_74 = param_4[3];
    local_70 = *param_5;
    local_6c = param_5[1];
    local_68 = param_5[2];
    local_64 = param_5[3];
    local_60 = *param_3;
    local_5c = param_3[1];
    local_58 = param_3[2];
    local_54 = param_3[3];
    iVar1 = 0;
    puVar2 = &local_90;
    puVar3 = &local_80;
    do {
      FUN_08908dbc(param_2,puVar2,puVar3,&local_50);
      fVar5 = (float)FUN_0892630c(&local_50,param_2);
      if ((fVar5 <= param_1 * param_1) && ((fVar6 == -1.0 || (fVar5 < fVar6)))) {
        *param_7 = local_50;
        param_7[1] = local_4c;
        param_7[2] = local_48;
        param_7[3] = 1.0;
        fVar6 = fVar5;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 4;
      puVar3 = puVar3 + 4;
    } while (iVar1 < 3);
    if (fVar6 != -1.0) {
      return 1;
    }
  }
  return 0;
}

