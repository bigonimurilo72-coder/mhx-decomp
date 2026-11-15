// FUN_0880bf94 @ 0880bf94 (size 560)

void FUN_0880bf94(int param_1,int param_2,short param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  float fVar2;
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
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_24;
  undefined4 local_20;
  
  local_90 = *param_4;
  local_8c = param_4[1];
  local_88 = param_4[2];
  local_80 = *param_5;
  local_84 = 0x3f800000;
  local_7c = param_5[1];
  local_78 = param_5[2];
  local_74 = 0x3f800000;
  iVar1 = FUN_08906998(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x2fc),&local_90,
                       &local_80,param_7,param_8,&local_60,&local_70);
  if (iVar1 != 0) {
    *param_6 = local_70;
    param_6[1] = local_6c;
    param_6[2] = local_68;
    if (param_3 == 0x4000) {
      local_28 = 0x3f800000;
    }
    else {
      local_28 = 0xbf800000;
    }
    local_24 = 0;
    local_20 = 0;
    fVar2 = (float)FUN_08926478(&local_28,&local_38);
    if (fVar2 <= 0.0) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x40;
      *(undefined1 *)(param_2 + 0xec) = (undefined1)local_60;
      *(undefined2 *)(param_2 + 0xee) = local_60._2_2_;
      *(undefined4 *)(param_2 + 0xb4) = local_60;
      *(undefined4 *)(param_2 + 0xb8) = local_5c;
      *(undefined4 *)(param_2 + 0xbc) = local_58;
      *(undefined4 *)(param_2 + 0xc0) = local_54;
      *(undefined4 *)(param_2 + 0xc4) = local_50;
      *(undefined4 *)(param_2 + 200) = local_4c;
      *(undefined4 *)(param_2 + 0xcc) = local_48;
      *(undefined4 *)(param_2 + 0xd0) = local_44;
      *(undefined4 *)(param_2 + 0xd4) = local_40;
      *(undefined4 *)(param_2 + 0xd8) = local_3c;
      *(undefined4 *)(param_2 + 0xdc) = local_38;
      *(undefined4 *)(param_2 + 0xe0) = local_34;
      *(undefined4 *)(param_2 + 0xe4) = local_30;
      *(undefined4 *)(param_2 + 0xe8) = local_2c;
    }
    else {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x80;
      *(undefined1 *)(param_2 + 0x128) = (undefined1)local_60;
      *(undefined2 *)(param_2 + 0x12a) = local_60._2_2_;
      *(undefined4 *)(param_2 + 0xf0) = local_60;
      *(undefined4 *)(param_2 + 0xf4) = local_5c;
      *(undefined4 *)(param_2 + 0xf8) = local_58;
      *(undefined4 *)(param_2 + 0xfc) = local_54;
      *(undefined4 *)(param_2 + 0x100) = local_50;
      *(undefined4 *)(param_2 + 0x104) = local_4c;
      *(undefined4 *)(param_2 + 0x108) = local_48;
      *(undefined4 *)(param_2 + 0x10c) = local_44;
      *(undefined4 *)(param_2 + 0x110) = local_40;
      *(undefined4 *)(param_2 + 0x114) = local_3c;
      *(undefined4 *)(param_2 + 0x118) = local_38;
      *(undefined4 *)(param_2 + 0x11c) = local_34;
      *(undefined4 *)(param_2 + 0x120) = local_30;
      *(undefined4 *)(param_2 + 0x124) = local_2c;
    }
  }
  return;
}

