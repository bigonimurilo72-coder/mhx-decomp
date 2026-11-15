// FUN_089077e8 @ 089077e8 (size 748)

undefined4
FUN_089077e8(float param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_a0 = *param_4;
  local_9c = param_4[1];
  local_98 = param_4[2];
  local_c0 = *param_3;
  local_bc = param_3[1];
  local_b8 = param_3[2];
  local_b4 = param_3[3];
  local_94 = param_4[3];
  local_80 = local_a0 * 0.5;
  local_7c = local_9c * 0.5;
  local_78 = local_98 * 0.5;
  fVar7 = (float)FUN_089261d4(&local_80);
  local_90 = local_c0 + local_80;
  local_8c = local_bc + local_7c;
  local_88 = local_b8 + local_78;
  local_58 = SQRT((fVar7 + param_1) * (fVar7 + param_1) + param_1 * param_1);
  local_70 = local_90 + local_58;
  local_6c = local_8c + local_58;
  local_68 = local_88 + local_58;
  local_60 = local_90 - local_58;
  local_5c = local_8c - local_58;
  local_58 = local_88 - local_58;
  iVar1 = FUN_089054c0(param_2,&local_70,&local_44,&local_40,&local_3c);
  if (((iVar1 != 0) &&
      (local_38 = param_6, local_34 = param_5,
      iVar1 = FUN_089054c0(param_2,&local_60,&local_50,&local_4c,&local_48), iVar1 != 0)) &&
     ((int)local_50 <= local_44)) {
    iVar1 = local_40;
    iVar3 = local_44;
    uVar6 = local_50;
    do {
      iVar2 = local_3c;
      uVar5 = local_4c;
      if ((int)local_4c <= iVar1) {
        do {
          uVar4 = local_48;
          if ((int)local_48 <= iVar2) {
            do {
              if (((((-1 < (int)uVar6) && (iVar1 = *param_2, uVar6 < *(uint *)(iVar1 + 0x24))) &&
                   ((-1 < (int)uVar5 && ((uVar5 < *(uint *)(iVar1 + 0x28) && (-1 < (int)uVar4))))))
                  && (uVar4 < *(uint *)(iVar1 + 0x2c))) &&
                 (iVar1 = FUN_08904748(param_1,param_2,uVar6,uVar5,uVar4,&local_c0,&local_a0,
                                       local_34,local_38,param_7,param_8), iVar1 == 1)) {
                return 1;
              }
              uVar4 = uVar4 + 1;
              iVar1 = local_40;
              iVar2 = local_3c;
            } while ((int)uVar4 <= local_3c);
          }
          uVar5 = uVar5 + 1;
          iVar3 = local_44;
        } while ((int)uVar5 <= iVar1);
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 <= iVar3);
  }
  return 0;
}

