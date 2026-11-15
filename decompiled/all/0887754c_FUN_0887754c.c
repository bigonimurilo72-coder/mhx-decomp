// FUN_0887754c @ 0887754c (size 1228)

undefined4 FUN_0887754c(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  undefined1 auStack_7c [40];
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined1 auStack_44 [4];
  
  local_a0 = *(float *)(param_1 + 0x2c);
  local_9c = *(float *)(param_1 + 0x30) + 1.0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0xc0800000;
  local_8c = 0;
  uVar3 = 0;
  iVar2 = FUN_0880d45c(param_1,&local_a0,&local_94,0xfffffffb,2,auStack_88,auStack_7c,auStack_44,0);
  if (iVar2 == 0) {
    local_9c = *(float *)(param_1 + 0x90);
    local_a0 = *(float *)(param_1 + 0x94);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      local_9c = -local_9c;
      FUN_0899ac60(0x40600000,&local_a0,&local_a0);
      local_90 = 0xc0400000;
      local_9c = *(float *)(param_1 + 0x30) + local_9c + 1.0;
      local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
    }
    else {
      local_a0 = -local_a0;
      FUN_0899ac60(0x40600000,&local_a0,&local_a0);
      local_90 = 0xc0800000;
      local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
      local_9c = *(float *)(param_1 + 0x30) + local_9c + 2.0;
    }
    local_98 = 0;
    iVar2 = FUN_0880d45c(param_1,&local_a0,&local_94,0xfffffffb,2,auStack_88,auStack_7c,auStack_44,0
                        );
    if (iVar2 == 0) {
      *param_2 = 0;
    }
    else {
      uVar3 = 0xff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = local_84;
    *(float *)(param_1 + 0x90) = local_54;
    *(float *)(param_1 + 0x94) = local_50;
    *(undefined4 *)(param_1 + 0x98) = local_4c;
    if (local_54 < 0.0) {
      local_98 = 0;
      local_9c = 0.0;
      local_a0 = 0.0;
      uVar1 = FUN_08805448(&local_a0,&local_54);
      *param_2 = uVar1;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        local_a0 = -local_50;
        local_9c = local_54;
        FUN_0899ac60(0x40600000,&local_a0,&local_a0);
        local_9c = *(float *)(param_1 + 0x30) + local_9c;
        local_90 = 0xbf800000;
        local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
      }
      else {
        local_9c = -local_54;
        local_a0 = local_50;
        FUN_0899ac60(0x40600000,&local_a0,&local_a0);
        local_90 = 0xc0000000;
        local_9c = *(float *)(param_1 + 0x30) + local_9c + 1.0;
        local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
      }
      uVar3 = 2;
      local_98 = 0;
      iVar2 = FUN_0880d45c(param_1,&local_a0,&local_94,0xfffffffb,2,auStack_88,auStack_7c,auStack_44
                           ,0);
      if (iVar2 == 0) {
        local_9c = *(float *)(param_1 + 0x90);
        uVar3 = 3;
        local_a0 = *(float *)(param_1 + 0x94);
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          local_9c = -local_9c;
          FUN_0899ac60(0x40600000,&local_a0,&local_a0);
          local_90 = 0xc0000000;
          local_9c = *(float *)(param_1 + 0x30) + local_9c + 1.0;
          local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
        }
        else {
          local_a0 = -local_a0;
          FUN_0899ac60(0x40600000,&local_a0,&local_a0);
          local_9c = *(float *)(param_1 + 0x30) + local_9c;
          local_90 = 0xbf800000;
          local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
        }
        local_98 = 0;
        iVar2 = FUN_0880d45c(param_1,&local_a0,&local_94,0xfffffffb,2,auStack_88,auStack_7c,
                             auStack_44,0);
        if (iVar2 != 0) {
          uVar3 = 2;
        }
      }
    }
    else {
      *param_2 = 0;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        local_a0 = -local_50;
        local_9c = local_54;
        FUN_0899ac60(0x40600000,&local_a0,&local_a0);
        local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
        local_9c = *(float *)(param_1 + 0x30) + local_9c;
      }
      else {
        local_9c = -local_54;
        local_a0 = local_50;
        FUN_0899ac60(0x40600000,&local_a0,&local_a0);
        local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
        local_9c = *(float *)(param_1 + 0x30) + local_9c;
      }
      uVar3 = 3;
      local_98 = 0;
      local_90 = 0xbf800000;
      iVar2 = FUN_0880d45c(param_1,&local_a0,&local_94,0xfffffffb,2,auStack_88,auStack_7c,auStack_44
                           ,0);
      if (iVar2 == 0) {
        uVar3 = 2;
      }
    }
  }
  return uVar3;
}

