// FUN_08877a18 @ 08877a18 (size 780)

bool FUN_08877a18(int param_1)

{
  int iVar1;
  bool bVar2;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [40];
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined1 auStack_38 [4];
  
  local_a0 = *(float *)(param_1 + 0x2c);
  local_9c = *(float *)(param_1 + 0x30) + 1.0;
  local_98 = 0;
  local_88 = 0;
  local_84 = 0xc0800000;
  local_80 = 0;
  bVar2 = false;
  iVar1 = FUN_0880d45c(param_1,&local_a0,&local_88,0xfffffffb,2,auStack_7c,auStack_70,auStack_38,0);
  if (iVar1 == 0) {
    local_9c = *(float *)(param_1 + 0x30);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      local_a0 = *(float *)(param_1 + 0x2c) - 3.5;
      local_88 = 0xbf800000;
    }
    else {
      local_a0 = *(float *)(param_1 + 0x2c) + 3.5;
      local_88 = 0x3f800000;
    }
  }
  else if (*(short *)(param_1 + 0x66) == -0x4000) {
    local_a0 = -local_44;
    local_9c = local_48;
    FUN_0899ac60(0x40600000,&local_a0,&local_a0);
    local_94 = local_a0;
    local_90 = local_9c;
    local_8c = local_98;
    local_88 = 0xbf800000;
    local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
    local_9c = *(float *)(param_1 + 0x30) + local_9c;
  }
  else {
    local_9c = local_44;
    local_98 = local_40;
    local_a0 = -local_48;
    FUN_0899ac60(0x40600000,&local_a0,&local_a0);
    local_88 = 0x3f800000;
    local_a0 = *(float *)(param_1 + 0x2c) + local_a0;
    local_9c = *(float *)(param_1 + 0x30) + local_9c;
  }
  local_98 = 0;
  local_84 = 0;
  local_80 = 0;
  iVar1 = FUN_0880d45c(param_1,&local_a0,&local_88,0xfffffffb,1,auStack_7c,auStack_70,auStack_38,0);
  if (iVar1 != 0) {
    return true;
  }
  if (*(char *)(param_1 + 0x25) == '\x01') {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      local_a0 = *(float *)(param_1 + 0x2c) - 3.5;
      local_88 = 0xbf800000;
    }
    else {
      local_a0 = *(float *)(param_1 + 0x2c) + 3.5;
      local_88 = 0x3f800000;
    }
    local_98 = 0;
    local_9c = *(float *)(param_1 + 0x30) - 5.0;
    local_84 = 0;
    local_80 = 0;
    iVar1 = FUN_0880d45c(param_1,&local_a0,&local_88,0xfffffffb,1,auStack_7c,auStack_70,auStack_38,0
                        );
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

