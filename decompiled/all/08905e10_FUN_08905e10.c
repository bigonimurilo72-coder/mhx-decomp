// FUN_08905e10 @ 08905e10 (size 920)

undefined4
FUN_08905e10(float param_1,int *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5,
            float *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  int local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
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
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  
  local_f0 = *param_3;
  local_ec = param_3[1];
  local_e8 = param_3[2];
  local_e4 = param_3[3];
  local_d0 = *param_4;
  local_cc = param_4[1];
  local_c8 = param_4[2];
  local_c4 = param_4[3];
  local_38 = param_5;
  iVar1 = FUN_08905220(param_2,&local_f0,auStack_c0,auStack_bc,auStack_b8);
  if (iVar1 != 0) {
    local_90 = local_f0 + param_1;
    local_8c = local_ec + param_1;
    local_88 = local_e8 + param_1;
    iVar1 = FUN_089054c0(param_2,&local_90,&local_a8,&local_a4,local_a0);
    if (iVar1 != 0) {
      local_90 = local_f0 - param_1;
      local_8c = local_ec - param_1;
      local_88 = local_e8 - param_1;
      iVar1 = FUN_089054c0(param_2,&local_90,&local_b4,&local_b0,&local_ac);
      if (iVar1 != 0) {
        *param_6 = 0.0;
        param_6[1] = 0.0;
        param_6[2] = 0.0;
        iVar1 = 0;
        if ((int)local_b4 <= local_a8) {
          iVar2 = local_a4;
          iVar4 = local_a8;
          uVar7 = local_b4;
          do {
            iVar3 = local_a0[0];
            uVar6 = local_b0;
            if ((int)local_b0 <= iVar2) {
              do {
                uVar5 = local_ac;
                if ((int)local_ac <= iVar3) {
                  do {
                    if ((((-1 < (int)uVar7) && (iVar2 = *param_2, uVar7 < *(uint *)(iVar2 + 0x24)))
                        && (-1 < (int)uVar6)) &&
                       (((uVar6 < *(uint *)(iVar2 + 0x28) && (-1 < (int)uVar5)) &&
                        ((uVar5 < *(uint *)(iVar2 + 0x2c) &&
                         (iVar2 = FUN_089062e4(param_1,param_2,&local_f0,&local_d0,uVar7,uVar6,uVar5
                                               ,&local_70,&local_80), iVar2 == 1)))))) {
                      *param_6 = *param_6 + local_80;
                      param_6[1] = param_6[1] + local_7c;
                      param_6[2] = param_6[2] + local_78;
                      *local_38 = local_70;
                      local_38[1] = local_6c;
                      local_38[2] = local_68;
                      local_38[3] = local_64;
                      local_38[4] = local_60;
                      local_38[5] = local_5c;
                      local_38[6] = local_58;
                      local_38[7] = local_54;
                      local_38[8] = local_50;
                      local_38[9] = local_4c;
                      local_38[10] = local_48;
                      local_38[0xb] = local_44;
                      local_38[0xc] = local_40;
                      iVar1 = iVar1 + 1;
                      local_38[0xd] = local_3c;
                    }
                    uVar5 = uVar5 + 1;
                    iVar2 = local_a4;
                    iVar3 = local_a0[0];
                  } while ((int)uVar5 <= local_a0[0]);
                }
                uVar6 = uVar6 + 1;
                iVar4 = local_a8;
              } while ((int)uVar6 <= iVar2);
            }
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 <= iVar4);
        }
        if (iVar1 != 0) {
          fVar8 = (float)iVar1;
          param_6[3] = 0.0;
          *param_6 = *param_6 / fVar8;
          param_6[1] = param_6[1] / fVar8;
          param_6[2] = param_6[2] / fVar8;
          return 1;
        }
      }
    }
  }
  return 0;
}

