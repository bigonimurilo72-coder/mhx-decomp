// FUN_08886dd4 @ 08886dd4 (size 104)

void FUN_08886dd4(float param_1,float param_2,int param_3)

{
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [56];
  undefined1 auStack_14 [4];
  
  local_70 = *(float *)(param_3 + 0x38);
  local_64 = param_1 - local_70;
  local_6c = *(float *)(param_3 + 0x3c);
  local_60 = param_2 - local_6c;
  local_68 = *(undefined4 *)(param_3 + 0x40);
  local_5c = 0;
  FUN_0880d45c(param_3,&local_70,&local_64,0xffffffff,0x10000,auStack_58,auStack_4c,auStack_14,0);
  return;
}

