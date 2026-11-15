// FUN_08906998 @ 08906998 (size 944)

undefined4
FUN_08906998(float param_1,int *param_2,float *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,float *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  uint local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  int local_b4;
  int local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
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
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_100 = *param_3;
  local_fc = param_3[1];
  local_f8 = param_3[2];
  local_f4 = param_3[3];
  local_e0 = *param_4;
  local_dc = param_4[1];
  local_d8 = param_4[2];
  local_d4 = param_4[3];
  local_48 = param_7;
  iVar1 = FUN_08905220(param_2,&local_100,auStack_d0,auStack_cc,auStack_c8);
  if (iVar1 != 0) {
    local_a0 = local_100 + param_1;
    local_9c = local_fc + param_1;
    local_98 = local_f8 + param_1;
    local_44 = param_6;
    local_40 = param_5;
    iVar1 = FUN_089054c0(param_2,&local_a0,&local_b8,&local_b4,local_b0);
    if (iVar1 != 0) {
      local_a0 = local_100 - param_1;
      local_9c = local_fc - param_1;
      local_98 = local_f8 - param_1;
      iVar1 = FUN_089054c0(param_2,&local_a0,&local_c4,&local_c0,&local_bc);
      if (iVar1 != 0) {
        *param_8 = 0.0;
        param_8[1] = 0.0;
        param_8[2] = 0.0;
        iVar1 = 0;
        if ((int)local_c4 <= local_b8) {
          iVar2 = local_b4;
          iVar4 = local_b8;
          uVar7 = local_c4;
          do {
            iVar3 = local_b0[0];
            uVar6 = local_c0;
            if ((int)local_c0 <= iVar2) {
              do {
                uVar5 = local_bc;
                if ((int)local_bc <= iVar3) {
                  do {
                    if ((((-1 < (int)uVar7) && (iVar2 = *param_2, uVar7 < *(uint *)(iVar2 + 0x24)))
                        && (-1 < (int)uVar6)) &&
                       (((uVar6 < *(uint *)(iVar2 + 0x28) && (-1 < (int)uVar5)) &&
                        ((uVar5 < *(uint *)(iVar2 + 0x2c) &&
                         (iVar2 = FUN_08906634(param_1,param_2,&local_100,&local_e0,uVar7,uVar6,
                                               uVar5,local_40,local_44,&local_80,&local_90),
                         iVar2 == 1)))))) {
                      *param_8 = *param_8 + local_90;
                      param_8[1] = param_8[1] + local_8c;
                      param_8[2] = param_8[2] + local_88;
                      *local_48 = local_80;
                      local_48[1] = local_7c;
                      local_48[2] = local_78;
                      local_48[3] = local_74;
                      local_48[4] = local_70;
                      local_48[5] = local_6c;
                      local_48[6] = local_68;
                      local_48[7] = local_64;
                      local_48[8] = local_60;
                      local_48[9] = local_5c;
                      local_48[10] = local_58;
                      local_48[0xb] = local_54;
                      local_48[0xc] = local_50;
                      iVar1 = iVar1 + 1;
                      local_48[0xd] = local_4c;
                    }
                    uVar5 = uVar5 + 1;
                    iVar2 = local_b4;
                    iVar3 = local_b0[0];
                  } while ((int)uVar5 <= local_b0[0]);
                }
                uVar6 = uVar6 + 1;
                iVar4 = local_b8;
              } while ((int)uVar6 <= iVar2);
            }
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 <= iVar4);
        }
        if (iVar1 != 0) {
          fVar8 = (float)iVar1;
          param_8[3] = 0.0;
          *param_8 = *param_8 / fVar8;
          param_8[1] = param_8[1] / fVar8;
          param_8[2] = param_8[2] / fVar8;
          return 1;
        }
      }
    }
  }
  return 0;
}

