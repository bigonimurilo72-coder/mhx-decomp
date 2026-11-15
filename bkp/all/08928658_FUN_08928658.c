// FUN_08928658 @ 08928658 (size 248)

void FUN_08928658(float param_1,undefined4 param_2,int param_3,int param_4)

{
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  local_78 = (float)param_3 * -0.5;
  local_7c = 0.0;
  local_74 = 0x3f800000;
  local_80 = param_1;
  FUN_089260d0(auStack_70,&local_80);
  local_80 = -param_1;
  FUN_089260d0(auStack_60,&local_80);
  local_80 = 0.0;
  local_78 = (float)param_4 * -0.5;
  local_7c = param_1;
  FUN_089260d0(auStack_50,&local_80);
  local_7c = -param_1;
  FUN_089260d0(auStack_40,&local_80);
  FUN_08926954(param_2,auStack_70);
  return;
}

