// FUN_0880c838 @ 0880c838 (size 356)

void FUN_0880c838(undefined4 param_1,ushort *param_2,short param_3,float *param_4)

{
  int iVar1;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  iVar1 = (int)param_3;
  if ((*param_2 & 1) != 0) {
    local_40 = *param_4 + *(float *)(param_2 + 0x10);
    if ((*param_2 & 2) == 0) {
      local_3c = param_4[1] + *(float *)(param_2 + 0x12);
      local_38 = param_4[2] + *(float *)(param_2 + 0x14);
      FUN_08810738(param_1,param_2,iVar1,&local_40,&local_40,&local_40,0xfffffffd,1);
      FUN_0881102c(param_1,param_2,iVar1,&local_40,&local_40,auStack_34,0xfffffffe,2);
      FUN_088117bc(param_1,param_2,iVar1,&local_40,&local_40,auStack_28,0xfffffffe,2);
    }
    else {
      local_3c = param_4[1] + *(float *)(param_2 + 0x12);
      local_38 = param_4[2] + *(float *)(param_2 + 0x14);
      FUN_0880bf94(param_1,param_2,iVar1,&local_40,&local_40,&local_40,0xfffffffd,1);
      FUN_0880c1c4(param_1,param_2,iVar1,&local_40,&local_40,&local_40,0xfffffffe,2);
    }
  }
  return;
}

