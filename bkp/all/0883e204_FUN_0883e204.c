// FUN_0883e204 @ 0883e204 (size 168)

void FUN_0883e204(int param_1)

{
  undefined4 auStack_44 [5];
  undefined4 local_30 [9];
  
  local_30[0] = 0x200;
  local_30[1] = 0x400;
  local_30[2] = 0x600;
  local_30[3] = 0x800;
  local_30[4] = 0xa00;
  local_30[5] = 0xc04;
  local_30[6] = 0xe04;
  local_30[7] = 0x1000;
  local_30[8] = 0x1000;
  if (*(byte *)(param_1 + 0x3d8) < 5) {
    FUN_08917268(&DAT_089f22e0,7,0,0,0);
    return;
  }
  FUN_08917268(&DAT_089f22e0,7,0x32,0x5a,auStack_44[*(byte *)(param_1 + 0x3d8)]);
  return;
}

