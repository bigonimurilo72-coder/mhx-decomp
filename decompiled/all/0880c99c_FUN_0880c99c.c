// FUN_0880c99c @ 0880c99c (size 404)

void FUN_0880c99c(undefined4 param_1,ushort *param_2,short param_3,float *param_4)

{
  int iVar1;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  iVar1 = (int)param_3;
  if ((*param_2 & 1) != 0) {
    FUN_0880cb30(param_1,param_2,&local_40);
    local_40 = local_40 + *(float *)(param_2 + 0x10);
    if ((*param_2 & 2) == 0) {
      local_3c = local_3c + *(float *)(param_2 + 0x12);
      local_38 = local_38 + *(float *)(param_2 + 0x14);
      FUN_088134bc(param_1,param_2,iVar1,&local_40,&local_40,&local_40,0xfffffffd,1);
      FUN_088126b0(param_1,param_2,iVar1,&local_40,&local_40,auStack_34,0xfffffffe,2);
      FUN_08812e2c(param_1,param_2,iVar1,&local_40,&local_40,auStack_28,0xfffffffe,2);
    }
    else {
      local_3c = local_3c + *(float *)(param_2 + 0x12);
      local_38 = local_38 + *(float *)(param_2 + 0x14);
      FUN_0880c3d4(param_1,param_2,iVar1,&local_40,&local_40,0xfffffffd,1);
      FUN_0880c610(param_1,param_2,iVar1,&local_40,&local_40,0xfffffffe,2);
    }
  }
  return;
}

