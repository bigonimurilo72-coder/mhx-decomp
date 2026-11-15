// FUN_0880c1c4 @ 0880c1c4 (size 528)

void FUN_0880c1c4(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5
                 ,undefined4 *param_6,undefined4 param_7,undefined4 param_8)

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
    local_28 = 0;
    local_24 = 0x3f800000;
    local_20 = 0;
    fVar2 = (float)FUN_08926478(&local_28,&local_38);
    if (fVar2 <= 0.0) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x10;
      *(undefined1 *)(param_2 + 0x74) = (undefined1)local_60;
      *(undefined2 *)(param_2 + 0x76) = local_60._2_2_;
      *(undefined4 *)(param_2 + 0x3c) = local_60;
      *(undefined4 *)(param_2 + 0x40) = local_5c;
      *(undefined4 *)(param_2 + 0x44) = local_58;
      *(undefined4 *)(param_2 + 0x48) = local_54;
      *(undefined4 *)(param_2 + 0x4c) = local_50;
      *(undefined4 *)(param_2 + 0x50) = local_4c;
      *(undefined4 *)(param_2 + 0x54) = local_48;
      *(undefined4 *)(param_2 + 0x58) = local_44;
      *(undefined4 *)(param_2 + 0x5c) = local_40;
      *(undefined4 *)(param_2 + 0x60) = local_3c;
      *(undefined4 *)(param_2 + 100) = local_38;
      *(undefined4 *)(param_2 + 0x68) = local_34;
      *(undefined4 *)(param_2 + 0x6c) = local_30;
      *(undefined4 *)(param_2 + 0x70) = local_2c;
    }
    else {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) | 0x20;
      *(undefined1 *)(param_2 + 0xb0) = (undefined1)local_60;
      *(undefined2 *)(param_2 + 0xb2) = local_60._2_2_;
      *(undefined4 *)(param_2 + 0x78) = local_60;
      *(undefined4 *)(param_2 + 0x7c) = local_5c;
      *(undefined4 *)(param_2 + 0x80) = local_58;
      *(undefined4 *)(param_2 + 0x84) = local_54;
      *(undefined4 *)(param_2 + 0x88) = local_50;
      *(undefined4 *)(param_2 + 0x8c) = local_4c;
      *(undefined4 *)(param_2 + 0x90) = local_48;
      *(undefined4 *)(param_2 + 0x94) = local_44;
      *(undefined4 *)(param_2 + 0x98) = local_40;
      *(undefined4 *)(param_2 + 0x9c) = local_3c;
      *(undefined4 *)(param_2 + 0xa0) = local_38;
      *(undefined4 *)(param_2 + 0xa4) = local_34;
      *(undefined4 *)(param_2 + 0xa8) = local_30;
      *(undefined4 *)(param_2 + 0xac) = local_2c;
    }
  }
  return;
}

