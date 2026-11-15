// FUN_0887995c @ 0887995c (size 132)

bool FUN_0887995c(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30) + 20.0;
  local_18 = *(undefined4 *)(param_1 + 0x34);
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  FUN_0880cf24(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),&local_20,0xfffffffd,1,
               0xfffffffe,2);
  return (*(ushort *)(param_1 + 0x14e) & 0x40) != 0;
}

