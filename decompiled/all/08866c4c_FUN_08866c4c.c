// FUN_08866c4c @ 08866c4c (size 152)

void FUN_08866c4c(int param_1)

{
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [56];
  undefined1 auStack_14 [4];
  
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    local_70 = *(float *)(param_1 + 0x2c) + 8.0;
  }
  else {
    local_70 = *(float *)(param_1 + 0x2c) - 8.0;
  }
  local_68 = *(undefined4 *)(param_1 + 0x34);
  local_6c = *(float *)(param_1 + 0x30) + 6.0;
  local_64 = 0;
  local_60 = 0xc1200000;
  local_5c = 0;
  FUN_0880d45c(param_1,&local_70,&local_64,0xffffffff,2,auStack_58,auStack_4c,auStack_14,0);
  return;
}

