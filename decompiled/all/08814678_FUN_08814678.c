// FUN_08814678 @ 08814678 (size 376)

void FUN_08814678(int param_1)

{
  ushort *puVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  puVar1 = (ushort *)(param_1 + 0x14c);
  if ((*puVar1 & 1) != 0) {
    FUN_0880cb30(param_1,puVar1,param_1 + 0x2c);
    local_30 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x16c);
    if ((*puVar1 & 2) == 0) {
      local_2c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x170);
      local_28 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x174);
      local_24 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x16c);
      local_20 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x170);
      local_1c = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x174);
      FUN_08813adc(param_1,puVar1,(int)*(short *)(param_1 + 0x66),&local_30,&local_24);
      *(float *)(param_1 + 0x2c) = local_30 - *(float *)(param_1 + 0x16c);
      *(float *)(param_1 + 0x30) = local_2c - *(float *)(param_1 + 0x170);
      *(float *)(param_1 + 0x34) = local_28 - *(float *)(param_1 + 0x174);
    }
    else {
      local_2c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x170);
      local_28 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x174);
      FUN_088137bc(param_1,puVar1,(int)*(short *)(param_1 + 0x66),&local_30,&local_24);
      *(float *)(param_1 + 0x2c) = local_30 - *(float *)(param_1 + 0x16c);
      *(float *)(param_1 + 0x30) = local_2c - *(float *)(param_1 + 0x170);
      *(float *)(param_1 + 0x34) = local_28 - *(float *)(param_1 + 0x174);
    }
  }
  return;
}

