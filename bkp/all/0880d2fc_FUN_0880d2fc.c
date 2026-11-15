// FUN_0880d2fc @ 0880d2fc (size 352)

undefined4
FUN_0880d2fc(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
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
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_30 = *param_3;
  local_34 = 0x3f800000;
  local_2c = param_3[1];
  local_28 = param_3[2];
  local_24 = 0;
  iVar1 = FUN_08905a08(*(undefined4 *)(param_1 + 0x2fc),&local_40,&local_30,param_4,param_5,
                       &local_20,&local_80,local_48);
  if (iVar1 != 0) {
    *param_6 = local_20;
    param_6[1] = local_1c;
    param_6[2] = local_18;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_80;
      param_7[1] = local_7c;
      param_7[2] = local_78;
      param_7[3] = local_74;
      param_7[4] = local_70;
      param_7[5] = local_6c;
      param_7[6] = local_68;
      param_7[7] = local_64;
      param_7[8] = local_60;
      param_7[9] = local_5c;
      param_7[10] = local_58;
      param_7[0xb] = local_54;
      param_7[0xc] = local_50;
      param_7[0xd] = local_4c;
    }
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = local_48[0];
    }
    return 1;
  }
  return 0;
}

