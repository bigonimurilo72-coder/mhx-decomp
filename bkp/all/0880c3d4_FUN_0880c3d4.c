// FUN_0880c3d4 @ 0880c3d4 (size 572)

void FUN_0880c3d4(int param_1,ushort *param_2,short param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  float fVar2;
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
  
  local_80 = *param_4;
  local_7c = param_4[1];
  local_78 = param_4[2];
  local_74 = 0x3f800000;
  iVar1 = 0;
  if ((*param_2 & 0x40) != 0) {
    iVar1 = param_1;
  }
  if ((*param_2 & 0x80) != 0) {
    iVar1 = *(int *)(param_2 + 0x9a);
  }
  iVar1 = FUN_089085b0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_1 + 0x300),&local_80,
                       param_6,param_7,iVar1,&local_60,&local_70);
  if (iVar1 != 0) {
    *param_5 = local_70;
    param_5[1] = local_6c;
    param_5[2] = local_68;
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
      param_2[1] = param_2[1] | 0x400;
      *(undefined1 *)(param_2 + 0x76) = (undefined1)local_60;
      param_2[0x77] = local_60._2_2_;
      *(undefined4 *)(param_2 + 0x5a) = local_60;
      *(undefined4 *)(param_2 + 0x5c) = local_5c;
      *(undefined4 *)(param_2 + 0x5e) = local_58;
      *(undefined4 *)(param_2 + 0x60) = local_54;
      *(undefined4 *)(param_2 + 0x62) = local_50;
      *(undefined4 *)(param_2 + 100) = local_4c;
      *(undefined4 *)(param_2 + 0x66) = local_48;
      *(undefined4 *)(param_2 + 0x68) = local_44;
      *(undefined4 *)(param_2 + 0x6a) = local_40;
      *(undefined4 *)(param_2 + 0x6c) = local_3c;
      *(undefined4 *)(param_2 + 0x6e) = local_38;
      *(undefined4 *)(param_2 + 0x70) = local_34;
      *(undefined4 *)(param_2 + 0x72) = local_30;
      *(undefined4 *)(param_2 + 0x74) = local_2c;
    }
    else {
      param_2[1] = param_2[1] | 0x800;
      *(undefined1 *)(param_2 + 0x94) = (undefined1)local_60;
      param_2[0x95] = local_60._2_2_;
      *(undefined4 *)(param_2 + 0x78) = local_60;
      *(undefined4 *)(param_2 + 0x7a) = local_5c;
      *(undefined4 *)(param_2 + 0x7c) = local_58;
      *(undefined4 *)(param_2 + 0x7e) = local_54;
      *(undefined4 *)(param_2 + 0x80) = local_50;
      *(undefined4 *)(param_2 + 0x82) = local_4c;
      *(undefined4 *)(param_2 + 0x84) = local_48;
      *(undefined4 *)(param_2 + 0x86) = local_44;
      *(undefined4 *)(param_2 + 0x88) = local_40;
      *(undefined4 *)(param_2 + 0x8a) = local_3c;
      *(undefined4 *)(param_2 + 0x8c) = local_38;
      *(undefined4 *)(param_2 + 0x8e) = local_34;
      *(undefined4 *)(param_2 + 0x90) = local_30;
      *(undefined4 *)(param_2 + 0x92) = local_2c;
    }
  }
  return;
}

