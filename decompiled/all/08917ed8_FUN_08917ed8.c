// FUN_08917ed8 @ 08917ed8 (size 132)

void FUN_08917ed8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = sceKernelCreateCallback(&DAT_089a891c,FUN_08917fa8,0);
  *param_1 = uVar1;
  sceUmdRegisterUMDCallBack(uVar1);
  uVar1 = sceUmdGetDriveStat();
  param_1[2] = uVar1;
  FUN_089177f8(0xffffffff,param_1 + 4,s_rockx_pack_dat_089b5848);
  FUN_08917898(0xffffffff,param_1 + 0x1a,s_rockx_pack_loc_089b5857,0xffffffff);
  param_1[3] = 1;
  return;
}

