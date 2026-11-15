// FUN_0880d45c @ 0880d45c (size 1076)

bool FUN_0880d45c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 *param_7,float *param_8,
                 undefined4 *puStackX_0)

{
  int iVar1;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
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
  float local_48;
  float local_44;
  float *local_40;
  undefined4 *local_3c;
  char local_38;
  
  local_3c = puStackX_0;
  local_38 = '\0';
  local_40 = param_8;
  if ((DAT_089f2a00 != -0x154) && (iVar1 = FUN_08908068(), iVar1 != 0)) {
    *(int *)(param_1 + 0x300) = DAT_089f2a00 + 0x154;
    local_38 = FUN_0880d890(param_1,param_2,param_3,param_4,param_5,&local_d0,&local_b8,&local_48,
                            local_3c);
  }
  iVar1 = FUN_0880d2fc(param_1,param_2,param_3,param_4,param_5,&local_c4,&local_80,&local_44);
  if (local_38 == '\0') {
    if (iVar1 != 0) {
      *param_6 = local_c4;
      param_6[1] = local_c0;
      param_6[2] = local_bc;
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = local_80;
        param_7[1] = local_7c;
        param_7[2] = local_78;
        param_7[3] = local_74;
        param_7[4] = local_70;
        param_7[5] = local_6c;
        param_7[6] = local_68;
        param_7[7] = local_64;
        param_7[8] = local_60;
        param_7[9] = local_5c;
        param_7[10] = local_58;
        param_7[0xb] = local_54;
        param_7[0xc] = local_50;
        param_7[0xd] = local_4c;
      }
      if (local_40 != (float *)0x0) {
        *local_40 = local_44;
      }
      if (local_3c != (undefined4 *)0x0) {
        *local_3c = 0;
      }
    }
  }
  else if (iVar1 == 0) {
    *param_6 = local_d0;
    param_6[1] = local_cc;
    param_6[2] = local_c8;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_b8;
      param_7[1] = local_b4;
      param_7[2] = local_b0;
      param_7[3] = local_ac;
      param_7[4] = local_a8;
      param_7[5] = local_a4;
      param_7[6] = local_a0;
      param_7[7] = local_9c;
      param_7[8] = local_98;
      param_7[9] = local_94;
      param_7[10] = local_90;
      param_7[0xb] = local_8c;
      param_7[0xc] = local_88;
      param_7[0xd] = local_84;
    }
    if (local_40 != (float *)0x0) {
      *local_40 = local_48;
    }
  }
  else if (local_48 < local_44) {
    *param_6 = local_d0;
    param_6[1] = local_cc;
    param_6[2] = local_c8;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_b8;
      param_7[1] = local_b4;
      param_7[2] = local_b0;
      param_7[3] = local_ac;
      param_7[4] = local_a8;
      param_7[5] = local_a4;
      param_7[6] = local_a0;
      param_7[7] = local_9c;
      param_7[8] = local_98;
      param_7[9] = local_94;
      param_7[10] = local_90;
      param_7[0xb] = local_8c;
      param_7[0xc] = local_88;
      param_7[0xd] = local_84;
    }
    if (local_40 != (float *)0x0) {
      *local_40 = local_48;
    }
  }
  else {
    *param_6 = local_c4;
    param_6[1] = local_c0;
    param_6[2] = local_bc;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_80;
      param_7[1] = local_7c;
      param_7[2] = local_78;
      param_7[3] = local_74;
      param_7[4] = local_70;
      param_7[5] = local_6c;
      param_7[6] = local_68;
      param_7[7] = local_64;
      param_7[8] = local_60;
      param_7[9] = local_5c;
      param_7[10] = local_58;
      param_7[0xb] = local_54;
      param_7[0xc] = local_50;
      param_7[0xd] = local_4c;
    }
    if (local_40 != (float *)0x0) {
      *local_40 = local_44;
    }
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = 0;
    }
  }
  return local_38 != '\0' || iVar1 != 0;
}

