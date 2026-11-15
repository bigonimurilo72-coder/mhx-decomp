// FUN_08905a08 @ 08905a08 (size 960)

undefined4
FUN_08905a08(int *param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7,float *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  float local_a8 [2];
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
  uint local_58;
  char local_54;
  float *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  local_100 = *param_2;
  local_fc = param_2[1];
  local_f8 = param_2[2];
  local_e0 = *param_3;
  local_dc = param_3[1];
  local_d8 = param_3[2];
  local_f4 = param_2[3];
  local_d4 = param_3[3];
  local_d0 = local_100 + local_e0;
  local_cc = local_fc + local_dc;
  local_c8 = local_f8 + local_d8;
  local_50 = param_8;
  local_4c = param_7;
  local_48 = param_6;
  iVar1 = FUN_089054c0(param_1,&local_100,&local_c0,&local_bc,&local_b8);
  if ((iVar1 != 0) &&
     (local_44 = param_5, local_40 = param_4,
     iVar1 = FUN_089054c0(param_1,&local_d0,&local_b4,&local_b0,&local_ac), iVar1 != 0)) {
    if ((int)local_b4 < (int)local_c0) {
      local_30 = local_c0;
      uVar4 = local_b4;
    }
    else {
      local_30 = local_b4;
      uVar4 = local_c0;
    }
    if ((int)local_b0 < (int)local_bc) {
      local_38 = local_bc;
      local_34 = local_b0;
    }
    else {
      local_38 = local_b0;
      local_34 = local_bc;
    }
    if ((int)local_ac < (int)local_b8) {
      local_3c = local_ac;
    }
    else {
      local_3c = local_b8;
      local_b8 = local_ac;
    }
    local_54 = '\0';
    fVar5 = 2.0;
    if ((int)uVar4 <= (int)local_30) {
      local_58 = local_b8;
      do {
        uVar3 = local_34;
        if ((int)local_34 <= (int)local_38) {
          do {
            uVar2 = local_3c;
            if ((int)local_3c <= (int)local_b8) {
              do {
                if (((((-1 < (int)uVar4) && (iVar1 = *param_1, uVar4 < *(uint *)(iVar1 + 0x24))) &&
                     (-1 < (int)uVar3)) && ((uVar3 < *(uint *)(iVar1 + 0x28) && (-1 < (int)uVar2))))
                   && ((uVar2 < *(uint *)(iVar1 + 0x2c) &&
                       ((iVar1 = FUN_08904cf4(param_1,uVar4,uVar3,uVar2,&local_100,&local_e0,
                                              local_40,local_44,&local_a0,&local_90,local_a8),
                        iVar1 == 1 && (local_a8[0] < fVar5)))))) {
                  *local_48 = local_a0;
                  local_48[1] = local_9c;
                  local_48[2] = local_98;
                  local_48[3] = local_94;
                  *local_4c = local_90;
                  local_4c[1] = local_8c;
                  local_4c[2] = local_88;
                  local_4c[3] = local_84;
                  local_4c[4] = local_80;
                  local_4c[5] = local_7c;
                  local_4c[6] = local_78;
                  local_4c[7] = local_74;
                  local_4c[8] = local_70;
                  local_4c[9] = local_6c;
                  local_4c[10] = local_68;
                  local_4c[0xb] = local_64;
                  local_4c[0xc] = local_60;
                  local_4c[0xd] = local_5c;
                  local_54 = '\x01';
                  *local_50 = local_a8[0];
                  fVar5 = local_a8[0];
                }
                uVar2 = uVar2 + 1;
                local_b8 = local_58;
              } while ((int)uVar2 <= (int)local_58);
            }
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 <= (int)local_38);
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 <= (int)local_30);
    }
    if (local_54 != '\0') {
      return 1;
    }
  }
  return 0;
}

