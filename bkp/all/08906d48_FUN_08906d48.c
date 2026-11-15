// FUN_08906d48 @ 08906d48 (size 984)

undefined4
FUN_08906d48(float param_1,int *param_2,float *param_3,undefined4 *param_4,float *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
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
  char local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  
  local_140 = *param_3;
  local_13c = param_3[1];
  local_138 = param_3[2];
  local_100 = *param_5;
  local_134 = param_3[3];
  local_fc = param_5[1];
  local_f8 = param_5[2];
  local_120 = *param_4;
  local_11c = param_4[1];
  local_118 = param_4[2];
  local_114 = param_4[3];
  local_f4 = param_5[3];
  local_e0 = local_100 * 0.5;
  local_dc = local_fc * 0.5;
  local_d8 = local_f8 * 0.5;
  local_3c = param_8;
  local_38 = param_7;
  local_34 = param_6;
  fVar7 = (float)FUN_089261d4(&local_e0);
  local_f0 = local_140 + local_e0;
  local_ec = local_13c + local_dc;
  local_e8 = local_138 + local_d8;
  local_b8 = SQRT(fVar7 * fVar7 + param_1 * param_1);
  local_d0 = local_f0 + local_b8;
  local_cc = local_ec + local_b8;
  local_c8 = local_e8 + local_b8;
  local_c0 = local_f0 - local_b8;
  local_bc = local_ec - local_b8;
  local_b8 = local_e8 - local_b8;
  iVar1 = FUN_089054c0(param_2,&local_d0,&local_a4,&local_a0,&local_9c);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_089054c0(param_2,&local_c0,&local_b0,&local_ac,&local_a8), iVar1 != 0)) {
    local_40 = '\0';
    if ((int)local_b0 <= local_a4) {
      iVar1 = local_a0;
      iVar3 = local_a4;
      uVar6 = local_b0;
      do {
        iVar2 = local_9c;
        uVar5 = local_ac;
        if ((int)local_ac <= iVar1) {
          do {
            uVar4 = local_a8;
            if ((int)local_a8 <= iVar2) {
              do {
                if ((((-1 < (int)uVar6) && (iVar1 = *param_2, uVar6 < *(uint *)(iVar1 + 0x24))) &&
                    (-1 < (int)uVar5)) &&
                   (((uVar5 < *(uint *)(iVar1 + 0x28) && (-1 < (int)uVar4)) &&
                    ((uVar4 < *(uint *)(iVar1 + 0x2c) &&
                     (iVar1 = FUN_08903db0(param_1,param_2,uVar6,uVar5,uVar4,&local_140,&local_120,
                                           &local_100,&local_98,&local_60,&local_50), iVar1 == 1))))
                   )) {
                  *local_34 = local_98;
                  local_34[1] = local_94;
                  local_34[2] = local_90;
                  local_34[3] = local_8c;
                  local_34[4] = local_88;
                  local_34[5] = local_84;
                  local_34[6] = local_80;
                  local_34[7] = local_7c;
                  local_34[8] = local_78;
                  local_34[9] = local_74;
                  local_34[10] = local_70;
                  local_34[0xb] = local_6c;
                  local_34[0xc] = local_68;
                  local_34[0xd] = local_64;
                  *local_38 = local_60;
                  local_38[1] = local_5c;
                  local_38[2] = local_58;
                  local_38[3] = local_54;
                  *local_3c = local_50;
                  local_3c[1] = local_4c;
                  local_3c[2] = local_48;
                  local_3c[3] = local_44;
                  local_40 = '\x01';
                }
                uVar4 = uVar4 + 1;
                iVar1 = local_a0;
                iVar2 = local_9c;
              } while ((int)uVar4 <= local_9c);
            }
            uVar5 = uVar5 + 1;
            iVar3 = local_a4;
          } while ((int)uVar5 <= iVar1);
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= iVar3);
    }
    if (local_40 != '\0') {
      return 1;
    }
  }
  return 0;
}

