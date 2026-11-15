// FUN_0880ef5c @ 0880ef5c (size 1236)

void FUN_0880ef5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  char local_30;
  char local_2f;
  undefined4 local_2c;
  
  puVar4 = (ushort *)(param_1 + 0x14c);
  if ((*puVar4 & 1) == 0) {
    return;
  }
  local_2c = param_2;
  FUN_0880cb94(param_1,puVar4,param_1 + 0x2c);
  FUN_0880ccc0(param_1,puVar4,param_1 + 0x2c,param_1 + 0x38);
  local_60 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x16c);
  if ((*puVar4 & 2) != 0) {
    local_5c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x170);
    local_58 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x174);
    local_54 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x16c);
    local_50 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x170);
    local_4c = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x174);
    FUN_0880bf94(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,&local_60,
                 param_2,param_3);
    FUN_0880c1c4(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,&local_60,
                 param_4,param_5);
    *(float *)(param_1 + 0x2c) = local_60 - *(float *)(param_1 + 0x16c);
    *(float *)(param_1 + 0x30) = local_5c - *(float *)(param_1 + 0x170);
    *(float *)(param_1 + 0x34) = local_58 - *(float *)(param_1 + 0x174);
    return;
  }
  local_5c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x170);
  local_58 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x174);
  local_54 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x16c);
  local_50 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x170);
  local_4c = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x174);
  iVar2 = FUN_0880ff10(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,param_4,
                       param_5);
  iVar3 = (int)*(short *)(param_1 + 0x66);
  if (iVar2 == 0) {
    iVar2 = FUN_08810324(param_1,puVar4,iVar3,&local_60,&local_54,param_4,param_5);
    iVar3 = (int)*(short *)(param_1 + 0x66);
    if (iVar2 == 0) {
      FUN_08810738(param_1,puVar4,iVar3,&local_60,&local_54,&local_60,local_2c,param_3);
      local_30 = FUN_0881102c(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,
                              &local_48,param_4,param_5);
      cVar1 = FUN_088117bc(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,
                           &local_3c,param_4,param_5);
      if (local_30 == '\0') {
        if (cVar1 != '\0') {
          local_5c = local_38;
          local_58 = local_34;
          local_60 = local_3c;
        }
      }
      else {
        local_5c = local_44;
        local_58 = local_40;
        local_60 = local_48;
        if (cVar1 != '\0') {
          local_60 = (local_48 + local_3c) * 0.5;
          local_5c = (local_44 + local_38) * 0.5;
          local_58 = (local_40 + local_34) * 0.5;
        }
      }
      goto LAB_0880f3d4;
    }
  }
  local_30 = FUN_0881102c(param_1,puVar4,iVar3,&local_60,&local_54,&local_48,param_4,param_5);
  local_2f = FUN_088117bc(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,
                          &local_3c,param_4,param_5);
  if (local_30 == '\0') {
    if (local_2f != '\0') {
      local_60 = local_3c;
      local_5c = local_38;
      local_58 = local_34;
    }
  }
  else {
    local_60 = local_48;
    local_5c = local_44;
    local_58 = local_40;
    if (local_2f != '\0') {
      local_60 = (local_48 + local_3c) * 0.5;
      local_5c = (local_44 + local_38) * 0.5;
      local_58 = (local_40 + local_34) * 0.5;
    }
  }
  FUN_08810738(param_1,puVar4,(int)*(short *)(param_1 + 0x66),&local_60,&local_54,&local_60,local_2c
               ,param_3);
LAB_0880f3d4:
  *(float *)(param_1 + 0x2c) = local_60 - *(float *)(param_1 + 0x16c);
  *(float *)(param_1 + 0x30) = local_5c - *(float *)(param_1 + 0x170);
  *(float *)(param_1 + 0x34) = local_58 - *(float *)(param_1 + 0x174);
  return;
}

