// FUN_089096f0 @ 089096f0 (size 332)

undefined4
FUN_089096f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  
  local_50 = *param_6;
  local_4c = param_6[1];
  local_48 = param_6[2];
  local_44 = (float)param_6[3];
  local_44 = (float)FUN_089264a8(param_6,param_3);
  local_44 = -local_44;
  iVar1 = FUN_0890c8b0(&local_50,param_1,param_2,&local_40,&local_30);
  if ((iVar1 != 0) && (iVar1 = FUN_089091ec(param_3,param_4,param_5,&local_40), iVar1 != 0)) {
    *param_7 = local_40;
    param_7[1] = local_3c;
    param_7[2] = local_38;
    param_7[3] = 0x3f800000;
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = local_30;
    }
    return 1;
  }
  return 0;
}

