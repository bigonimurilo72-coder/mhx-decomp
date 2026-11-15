// FUN_0880c610 @ 0880c610 (size 552)

void FUN_0880c610(int param_1,ushort *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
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
  iVar2 = *(int *)(param_1 + 0x300);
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
  iVar1 = FUN_089085b0(*(undefined4 *)(param_2 + 4),iVar2,&local_80,param_6,param_7,iVar1,&local_60,
                       &local_70);
  if (iVar1 != 0) {
    *param_5 = local_70;
    param_5[1] = local_6c;
    param_5[2] = local_68;
    local_28 = 0;
    local_24 = 0x3f800000;
    local_20 = 0;
    fVar3 = (float)FUN_08926478(&local_28,&local_38);
    if (fVar3 <= 0.0) {
      param_2[1] = param_2[1] | 0x100;
      *(undefined1 *)(param_2 + 0x3a) = (undefined1)local_60;
      param_2[0x3b] = local_60._2_2_;
      *(undefined4 *)(param_2 + 0x1e) = local_60;
      *(undefined4 *)(param_2 + 0x20) = local_5c;
      *(undefined4 *)(param_2 + 0x22) = local_58;
      *(undefined4 *)(param_2 + 0x24) = local_54;
      *(undefined4 *)(param_2 + 0x26) = local_50;
      *(undefined4 *)(param_2 + 0x28) = local_4c;
      *(undefined4 *)(param_2 + 0x2a) = local_48;
      *(undefined4 *)(param_2 + 0x2c) = local_44;
      *(undefined4 *)(param_2 + 0x2e) = local_40;
      *(undefined4 *)(param_2 + 0x30) = local_3c;
      *(undefined4 *)(param_2 + 0x32) = local_38;
      *(undefined4 *)(param_2 + 0x34) = local_34;
      *(undefined4 *)(param_2 + 0x36) = local_30;
      *(undefined4 *)(param_2 + 0x38) = local_2c;
    }
    else {
      param_2[1] = param_2[1] | 0x200;
      *(undefined1 *)(param_2 + 0x58) = (undefined1)local_60;
      param_2[0x59] = local_60._2_2_;
      *(undefined4 *)(param_2 + 0x3c) = local_60;
      *(undefined4 *)(param_2 + 0x3e) = local_5c;
      *(undefined4 *)(param_2 + 0x40) = local_58;
      *(undefined4 *)(param_2 + 0x42) = local_54;
      *(undefined4 *)(param_2 + 0x44) = local_50;
      *(undefined4 *)(param_2 + 0x46) = local_4c;
      *(undefined4 *)(param_2 + 0x48) = local_48;
      *(undefined4 *)(param_2 + 0x4a) = local_44;
      *(undefined4 *)(param_2 + 0x4c) = local_40;
      *(undefined4 *)(param_2 + 0x4e) = local_3c;
      *(undefined4 *)(param_2 + 0x50) = local_38;
      *(undefined4 *)(param_2 + 0x52) = local_34;
      *(undefined4 *)(param_2 + 0x54) = local_30;
      *(undefined4 *)(param_2 + 0x56) = local_2c;
      *(undefined4 *)(param_2 + 0x96) = *(undefined4 *)(iVar2 + 0x1c);
    }
  }
  return;
}

