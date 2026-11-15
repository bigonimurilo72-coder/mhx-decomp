// FUN_08907120 @ 08907120 (size 1016)

undefined4
FUN_08907120(float param_1,int *param_2,float *param_3,undefined4 *param_4,float *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9,
            undefined4 *puStackX_0)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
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
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_150 = *param_3;
  local_14c = param_3[1];
  local_148 = param_3[2];
  local_110 = *param_5;
  local_144 = param_3[3];
  local_10c = param_5[1];
  local_108 = param_5[2];
  local_130 = *param_4;
  local_12c = param_4[1];
  local_128 = param_4[2];
  local_124 = param_4[3];
  local_104 = param_5[3];
  local_f0 = local_110 * 0.5;
  local_ec = local_10c * 0.5;
  local_4c = puStackX_0;
  local_e8 = local_108 * 0.5;
  local_48 = param_9;
  local_44 = param_8;
  fVar7 = (float)FUN_089261d4(&local_f0);
  local_100 = local_150 + local_f0;
  local_fc = local_14c + local_ec;
  local_f8 = local_148 + local_e8;
  local_c8 = SQRT(fVar7 * fVar7 + param_1 * param_1);
  local_e0 = local_100 + local_c8;
  local_dc = local_fc + local_c8;
  local_d8 = local_f8 + local_c8;
  local_d0 = local_100 - local_c8;
  local_cc = local_fc - local_c8;
  local_c8 = local_f8 - local_c8;
  iVar1 = FUN_089054c0(param_2,&local_e0,&local_b4,&local_b0,&local_ac);
  if ((iVar1 != 0) &&
     (local_40 = param_7, local_3c = param_6,
     iVar1 = FUN_089054c0(param_2,&local_d0,&local_c0,&local_bc,&local_b8), iVar1 != 0)) {
    local_50 = '\0';
    if ((int)local_c0 <= local_b4) {
      iVar1 = local_b0;
      iVar3 = local_b4;
      uVar6 = local_c0;
      do {
        iVar2 = local_ac;
        uVar5 = local_bc;
        if ((int)local_bc <= iVar1) {
          do {
            uVar4 = local_b8;
            if ((int)local_b8 <= iVar2) {
              do {
                if ((((-1 < (int)uVar6) && (iVar1 = *param_2, uVar6 < *(uint *)(iVar1 + 0x24))) &&
                    (-1 < (int)uVar5)) &&
                   (((uVar5 < *(uint *)(iVar1 + 0x28) && (-1 < (int)uVar4)) &&
                    ((uVar4 < *(uint *)(iVar1 + 0x2c) &&
                     (iVar1 = FUN_08904104(param_1,param_2,uVar6,uVar5,uVar4,&local_150,&local_130,
                                           &local_110,local_3c,local_40,&local_a8,&local_70,
                                           &local_60), iVar1 == 1)))))) {
                  *local_44 = local_a8;
                  local_44[1] = local_a4;
                  local_44[2] = local_a0;
                  local_44[3] = local_9c;
                  local_44[4] = local_98;
                  local_44[5] = local_94;
                  local_44[6] = local_90;
                  local_44[7] = local_8c;
                  local_44[8] = local_88;
                  local_44[9] = local_84;
                  local_44[10] = local_80;
                  local_44[0xb] = local_7c;
                  local_44[0xc] = local_78;
                  local_44[0xd] = local_74;
                  *local_48 = local_70;
                  local_48[1] = local_6c;
                  local_48[2] = local_68;
                  local_48[3] = local_64;
                  *local_4c = local_60;
                  local_4c[1] = local_5c;
                  local_4c[2] = local_58;
                  local_4c[3] = local_54;
                  local_50 = '\x01';
                }
                uVar4 = uVar4 + 1;
                iVar1 = local_b0;
                iVar2 = local_ac;
              } while ((int)uVar4 <= local_ac);
            }
            uVar5 = uVar5 + 1;
            iVar3 = local_b4;
          } while ((int)uVar5 <= iVar1);
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= iVar3);
    }
    if (local_50 != '\0') {
      return 1;
    }
  }
  return 0;
}

