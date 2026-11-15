// FUN_08811e20 @ 08811e20 (size 1096)

undefined4
FUN_08811e20(int param_1,ushort *param_2,short param_3,float *param_4,float *param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 auStack_94 [40];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_3c = *(undefined4 *)(param_1 + 0x300);
  iVar2 = 0;
  if ((*param_2 & 0x40) != 0) {
    iVar2 = param_1;
  }
  if ((*param_2 & 0x80) != 0) {
    iVar2 = *(int *)(param_2 + 0x9a);
  }
  if (param_3 == 0x4000) {
    fVar4 = *(float *)(param_2 + 4) - 1.0;
  }
  else {
    fVar4 = 1.0 - *(float *)(param_2 + 4);
  }
  local_d0 = *param_5;
  local_c8 = param_5[2];
  local_cc = param_5[1] + *(float *)(param_2 + 0xc);
  local_c0 = *param_4;
  local_c4 = 0;
  local_b0 = local_c0 - local_d0;
  local_bc = param_4[1] + *(float *)(param_2 + 0xc);
  local_b8 = param_4[2];
  local_b4 = 0;
  local_a8 = local_b8 - local_c8;
  local_ac = local_bc - local_cc;
  local_a4 = 0;
  local_38 = param_7;
  local_34 = param_6;
  iVar1 = FUN_089081b0(local_3c,&local_d0,&local_b0,param_6,param_7,iVar2,auStack_50,auStack_94,
                       auStack_40);
  if (iVar1 == 0) {
    local_d0 = *param_5;
  }
  else {
    local_a0 = local_b0;
    local_9c = local_ac;
    local_98 = local_a8;
    fVar3 = (float)FUN_08926478(&local_a0,auStack_6c);
    if (fVar3 < -1e-05) {
      return 1;
    }
    local_d0 = *param_5;
  }
  local_d0 = local_d0 + fVar4;
  local_c8 = param_5[2];
  local_c0 = *param_4 + fVar4;
  local_b0 = local_c0 - local_d0;
  local_cc = param_5[1] + *(float *)(param_2 + 0xc);
  local_c4 = 0;
  local_b8 = param_4[2];
  local_bc = param_4[1] + *(float *)(param_2 + 0xc);
  local_b4 = 0;
  local_a8 = local_b8 - local_c8;
  local_ac = local_bc - local_cc;
  local_a4 = 0;
  iVar1 = FUN_089081b0(local_3c,&local_d0,&local_b0,local_34,local_38,iVar2,auStack_50,auStack_94,
                       auStack_40);
  if (iVar1 == 0) {
    local_d0 = *param_5;
  }
  else {
    local_a0 = local_b0;
    local_9c = local_ac;
    local_98 = local_a8;
    fVar3 = (float)FUN_08926478(&local_a0,auStack_6c);
    if (fVar3 < -1e-05) {
      return 1;
    }
    local_d0 = *param_5;
  }
  local_d0 = local_d0 - fVar4;
  local_c8 = param_5[2];
  local_c0 = *param_4 - fVar4;
  local_b0 = local_c0 - local_d0;
  local_cc = param_5[1] + *(float *)(param_2 + 0xc);
  local_c4 = 0;
  local_b8 = param_4[2];
  local_bc = param_4[1] + *(float *)(param_2 + 0xc);
  local_b4 = 0;
  local_a8 = local_b8 - local_c8;
  local_ac = local_bc - local_cc;
  local_a4 = 0;
  iVar2 = FUN_089081b0(local_3c,&local_d0,&local_b0,local_34,local_38,iVar2,auStack_50,auStack_94,
                       auStack_40);
  if (iVar2 != 0) {
    local_a0 = local_b0;
    local_9c = local_ac;
    local_98 = local_a8;
    fVar4 = (float)FUN_08926478(&local_a0,auStack_6c);
    if (fVar4 < -1e-05) {
      return 1;
    }
  }
  return 0;
}

