// FUN_08859ec8 @ 08859ec8 (size 868)

bool FUN_08859ec8(int param_1)

{
  int iVar1;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [56];
  undefined1 auStack_34 [4];
  
  local_8c = *(float *)(param_1 + 0x30);
  local_88 = *(undefined4 *)(param_1 + 0x34);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    local_90 = *(float *)(param_1 + 0x2c) + 8.0;
  }
  else {
    local_90 = *(float *)(param_1 + 0x2c) - 8.0;
  }
  local_84 = 0;
  local_80 = 0xbf800000;
  local_7c = 0;
  iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffc,2,auStack_78,auStack_6c,auStack_34,0);
  if (iVar1 == 0) {
    local_90 = *(float *)(param_1 + 0x2c);
    local_88 = *(undefined4 *)(param_1 + 0x34);
    local_8c = *(float *)(param_1 + 0x30) - 4.0;
    local_80 = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_84 = 0x41200000;
    }
    else {
      local_84 = 0xc1200000;
    }
    iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffb,1,auStack_78,auStack_6c,auStack_34,0
                        );
    if (iVar1 == 0) {
      local_88 = *(undefined4 *)(param_1 + 0x34);
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        local_90 = *(float *)(param_1 + 0x2c) + 8.0;
      }
      else {
        local_90 = *(float *)(param_1 + 0x2c) - 8.0;
      }
      local_8c = *(float *)(param_1 + 0x30) + 2.0;
      local_80 = 0;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        local_84 = 0x3f800000;
      }
      else {
        local_84 = 0xbf800000;
      }
      iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffb,1,auStack_78,auStack_6c,auStack_34
                           ,0);
      if (iVar1 == 0) {
        local_8c = local_8c + 6.0;
        iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffb,1,auStack_78,auStack_6c,
                             auStack_34,0);
        return iVar1 == 0;
      }
    }
  }
  else {
    local_80 = 0;
    local_8c = local_8c + 2.0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_84 = 0x3f800000;
    }
    else {
      local_84 = 0xbf800000;
    }
    iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffb,1,auStack_78,auStack_6c,auStack_34,0
                        );
    if (iVar1 == 0) {
      local_8c = local_8c + 6.0;
      iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffb,1,auStack_78,auStack_6c,auStack_34
                           ,0);
      return iVar1 == 0;
    }
  }
  return false;
}

