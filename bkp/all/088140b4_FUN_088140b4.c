// FUN_088140b4 @ 088140b4 (size 772)

void FUN_088140b4(int param_1)

{
  char cVar1;
  ushort *puVar2;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  char local_20;
  
  puVar2 = (ushort *)(param_1 + 0x14c);
  if ((*puVar2 & 1) != 0) {
    FUN_0880cb94(param_1,puVar2,param_1 + 0x2c);
    FUN_0880ccc0(param_1,puVar2,param_1 + 0x2c,param_1 + 0x38);
    local_50 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x16c);
    if ((*puVar2 & 2) == 0) {
      local_4c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x170);
      local_48 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x174);
      local_44 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x16c);
      local_40 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x170);
      local_3c = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x174);
      FUN_08810738(param_1,puVar2,(int)*(short *)(param_1 + 0x66),&local_50,&local_44,&local_50,
                   0xfffffffd,1);
      local_20 = FUN_0881102c(param_1,puVar2,(int)*(short *)(param_1 + 0x66),&local_50,&local_44,
                              &local_38,0xfffffffe,2);
      cVar1 = FUN_088117bc(param_1,puVar2,(int)*(short *)(param_1 + 0x66),&local_50,&local_44,
                           &local_2c,0xfffffffe,2);
      if (local_20 == '\0') {
        if (cVar1 != '\0') {
          local_4c = local_28;
          local_48 = local_24;
          local_50 = local_2c;
        }
      }
      else {
        local_4c = local_34;
        local_48 = local_30;
        local_50 = local_38;
        if (cVar1 != '\0') {
          local_50 = (local_38 + local_2c) * 0.5;
          local_4c = (local_34 + local_28) * 0.5;
          local_48 = (local_30 + local_24) * 0.5;
        }
      }
    }
    else {
      local_4c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x170);
      local_48 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x174);
      local_44 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x16c);
      local_40 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x170);
      local_3c = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x174);
      FUN_0880bf94(param_1,puVar2,(int)*(short *)(param_1 + 0x66),&local_50,&local_44,&local_50,
                   0xfffffffd,1);
      FUN_0880c1c4(param_1,puVar2,(int)*(short *)(param_1 + 0x66),&local_50,&local_44,&local_50,
                   0xfffffffe,2);
      *(float *)(param_1 + 0x2c) = local_50 - *(float *)(param_1 + 0x16c);
      *(float *)(param_1 + 0x30) = local_4c - *(float *)(param_1 + 0x170);
      *(float *)(param_1 + 0x34) = local_48 - *(float *)(param_1 + 0x174);
    }
    *(float *)(param_1 + 0x2c) = local_50 - *(float *)(param_1 + 0x16c);
    *(float *)(param_1 + 0x30) = local_4c - *(float *)(param_1 + 0x170);
    *(float *)(param_1 + 0x34) = local_48 - *(float *)(param_1 + 0x174);
  }
  return;
}

