// FUN_088becd0 @ 088becd0 (size 144)

void FUN_088becd0(int param_1)

{
  undefined1 auStack_60 [64];
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_089267d8(auStack_60);
  FUN_08927f10(*(undefined4 *)(param_1 + 0x98),auStack_60,auStack_60);
  local_20 = 0;
  local_1c = -0.1875;
  local_18 = 0;
  FUN_08926668(&local_20,auStack_60,&local_20);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = local_20;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(float *)(param_1 + 0x54) = -local_1c;
  return;
}

