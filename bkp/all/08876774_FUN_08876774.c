// FUN_08876774 @ 08876774 (size 176)

undefined4 FUN_08876774(int param_1)

{
  int iVar1;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [56];
  undefined1 auStack_14 [4];
  
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    local_70 = *(float *)(param_1 + 0x2c) - 3.5;
  }
  else {
    local_70 = *(float *)(param_1 + 0x2c) + 3.5;
  }
  local_68 = 0;
  local_6c = *(float *)(param_1 + 0x30) + 1.0;
  local_64 = 0;
  local_60 = 0xc0000000;
  local_5c = 0;
  iVar1 = FUN_0880d45c(param_1,&local_70,&local_64,0xfffffffb,2,auStack_58,auStack_4c,auStack_14,0);
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}

