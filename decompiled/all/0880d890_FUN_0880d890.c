// FUN_0880d890 @ 0880d890 (size 408)

undefined4
FUN_0880d890(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *puStackX_0)

{
  int iVar1;
  int iVar2;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar2 = *(int *)(param_1 + 0x300);
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_40 = *param_3;
  local_44 = 0x3f800000;
  local_3c = param_3[1];
  local_38 = param_3[2];
  local_34 = 0;
  iVar1 = FUN_08908080(iVar2,&local_50,&local_40,param_4,param_5,&local_30,&local_90,local_58);
  if (iVar1 != 0) {
    *param_6 = local_30;
    param_6[1] = local_2c;
    param_6[2] = local_28;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_90;
      param_7[1] = local_8c;
      param_7[2] = local_88;
      param_7[3] = local_84;
      param_7[4] = local_80;
      param_7[5] = local_7c;
      param_7[6] = local_78;
      param_7[7] = local_74;
      param_7[8] = local_70;
      param_7[9] = local_6c;
      param_7[10] = local_68;
      param_7[0xb] = local_64;
      param_7[0xc] = local_60;
      param_7[0xd] = local_5c;
    }
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = local_58[0];
    }
    if (puStackX_0 != (undefined4 *)0x0) {
      *puStackX_0 = *(undefined4 *)(iVar2 + 0x1c);
    }
    return 1;
  }
  if (puStackX_0 != (undefined4 *)0x0) {
    *puStackX_0 = 0;
  }
  return 0;
}

