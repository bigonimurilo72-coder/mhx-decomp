// FUN_0880f430 @ 0880f430 (size 784)

void FUN_0880f430(undefined4 param_1,ushort *param_2,short param_3,float *param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  char local_3c;
  char local_3b;
  undefined4 local_38;
  
  iVar2 = (int)param_3;
  if ((*param_2 & 1) != 0) {
    local_60 = *param_4 + *(float *)(param_2 + 0x10);
    local_38 = param_5;
    if ((*param_2 & 2) == 0) {
      local_5c = param_4[1] + *(float *)(param_2 + 0x12);
      local_58 = param_4[2] + *(float *)(param_2 + 0x14);
      iVar1 = FUN_0880ff10(param_1,param_2,iVar2,&local_60,&local_60,param_7,param_8);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_08810324(param_1,param_2,iVar2,&local_60,&local_60,param_7,param_8),
         iVar1 == 0)) {
        FUN_08810738(param_1,param_2,iVar2,&local_60,&local_60,&local_60,local_38,param_6);
        local_3c = FUN_0881102c(param_1,param_2,iVar2,&local_60,&local_60,&local_54,param_7,param_8)
        ;
        FUN_088117bc(param_1,param_2,iVar2,&local_60,&local_60,&local_48,param_7,param_8);
      }
      else {
        local_3c = FUN_0881102c(param_1,param_2,iVar2,&local_60,&local_60,&local_54,param_7,param_8)
        ;
        local_3b = FUN_088117bc(param_1,param_2,iVar2,&local_60,&local_60,&local_48,param_7,param_8)
        ;
        if (local_3c == '\0') {
          if (local_3b != '\0') {
            local_60 = local_48;
            local_5c = local_44;
            local_58 = local_40;
          }
        }
        else {
          local_60 = local_54;
          local_5c = local_50;
          local_58 = local_4c;
          if (local_3b != '\0') {
            local_60 = (local_54 + local_48) * 0.5;
            local_5c = (local_50 + local_44) * 0.5;
            local_58 = (local_4c + local_40) * 0.5;
          }
        }
        FUN_08810738(param_1,param_2,iVar2,&local_60,&local_60,&local_60,local_38,param_6);
      }
    }
    else {
      local_5c = param_4[1] + *(float *)(param_2 + 0x12);
      local_58 = param_4[2] + *(float *)(param_2 + 0x14);
      FUN_0880bf94(param_1,param_2,iVar2,&local_60,&local_60,&local_60,param_5,param_6);
      FUN_0880c1c4(param_1,param_2,iVar2,&local_60,&local_60,&local_60,param_7,param_8);
    }
  }
  return;
}

