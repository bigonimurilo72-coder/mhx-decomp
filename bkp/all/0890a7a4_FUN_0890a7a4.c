// FUN_0890a7a4 @ 0890a7a4 (size 528)

undefined4
FUN_0890a7a4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_68 = *(float *)(param_5 + 4);
  if ((local_68 == 0.0) && (*(float *)(param_5 + 8) == 0.0)) {
    local_6c = 1.0;
    local_68 = 0.0;
  }
  else {
    local_6c = -*(float *)(param_5 + 8);
  }
  local_64 = 0;
  local_70 = 0;
  FUN_089267d8(auStack_c0);
  FUN_089264f8(auStack_80,param_5,&local_70);
  FUN_0892617c(auStack_c0,auStack_80);
  FUN_0892617c(auStack_a0,&local_70);
  FUN_089264f8(auStack_b0,auStack_a0,auStack_c0);
  FUN_08926a88(auStack_c0,auStack_c0,param_4);
  FUN_08926920(auStack_100,auStack_c0);
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = 0x3f800000;
  FUN_08926644(auStack_60,auStack_100,&local_40);
  local_40 = *param_3;
  local_3c = param_3[1];
  local_38 = param_3[2];
  local_34 = 0x3f800000;
  FUN_08926644(auStack_50,auStack_100,&local_40);
  uVar2 = FUN_089261d4(param_5);
  iVar1 = FUN_0890a540(param_1,uVar2,auStack_60,auStack_50,param_6);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_08926644(param_6,auStack_c0,param_6);
  return 1;
}

