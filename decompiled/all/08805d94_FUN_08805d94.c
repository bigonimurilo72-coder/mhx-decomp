// FUN_08805d94 @ 08805d94 (size 1564)

void FUN_08805d94(float *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_70 [6];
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
  
  param_1[3] = *param_1;
  param_1[4] = param_1[1];
  param_1[5] = param_1[2];
  FUN_088063b0(param_1);
  if (((uint)param_1[0xb] & 2) == 0) {
    FUN_08806694(param_1,param_1,(int)param_1[0x38] + 0x2c);
    fVar5 = param_1[0x26];
    local_98 = param_1[0xc];
    fVar4 = param_1[3] + (*param_1 - param_1[3]) * 0.9;
    fVar6 = param_1[4] + (param_1[1] - param_1[4]) * 0.9;
  }
  else {
    fVar5 = param_1[0x23];
    if (fVar5 < 2.1474836e+09) {
      iVar3 = (int)fVar5;
    }
    else {
      iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      param_1[0x20] =
           param_1[0x20] + (*(float *)((int)param_1[0x38] + 0x2c) - param_1[0x20]) / fVar5;
      fVar4 = *(float *)((int)param_1[0x38] + 0x30);
      param_1[0x22] = 0.0;
      param_1[0x21] = param_1[0x21] + (fVar4 - param_1[0x21]) / fVar5;
      fVar5 = fVar5 - DAT_089ef680;
      param_1[0x23] = fVar5;
      if (fVar5 < 2.1474836e+09) {
        bVar1 = (int)fVar5 == 0;
      }
      else {
        bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        param_1[0xb] = (float)((uint)param_1[0xb] & 0xfffffffd);
      }
    }
    FUN_08806694(param_1,param_1,param_1 + 0x20);
    fVar5 = param_1[0x26];
    local_98 = param_1[0xc];
    fVar4 = param_1[3] + (*param_1 - param_1[3]) * 0.9;
    fVar6 = param_1[4] + (param_1[1] - param_1[4]) * 0.9;
  }
  *param_1 = fVar4;
  param_1[1] = fVar6;
  local_94 = *param_1;
  local_90 = param_1[1];
  local_8c = param_1[2];
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    if (fVar5 < 2.1474836e+09) {
      uVar2 = (uint)fVar5;
    }
    else {
      uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar2 & 6) == 2) {
      local_94 = local_94 + param_1[0x24] * 0.5;
      local_90 = local_90 + param_1[0x25] * 0.5;
    }
    else if ((uVar2 & 6) == 6) {
      local_94 = local_94 - param_1[0x24] * 0.5;
      local_90 = local_90 - param_1[0x25] * 0.5;
    }
    param_1[0x26] = fVar5 - DAT_089ef680;
  }
  local_88 = 0;
  local_84 = 0x3f800000;
  local_80 = 0;
  local_a0 = local_94;
  local_9c = local_90;
  FUN_0897d3f8(&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600,&local_a0,&local_94,&local_88);
  fVar4 = param_1[0xd] * 3.1415927 * 0.0055555557 * 0.5;
  fVar5 = (float)FUN_08987ec4(fVar4);
  local_70[5] = (float)FUN_08987fd4(fVar4);
  local_70[5] = fVar5 / local_70[5];
  local_70[1] = 0.0;
  local_70[2] = 0.0;
  local_70[3] = 0.0;
  local_70[4] = 0.0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_40 = 0;
  local_3c = 0;
  local_34 = 0;
  iVar3 = DAT_089f2290 * 0x1600;
  local_70[0] = local_70[5] * 0.56666666;
  local_44 = 0xbf800000;
  local_48 = 0xbf8000a8;
  local_38 = 0xc1a00069;
  *(float *)(&DAT_089ef710 + iVar3) = local_70[0];
  *(undefined4 *)(&DAT_089ef714 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef718 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef71c + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef720 + iVar3) = 0;
  *(float *)(&DAT_089ef724 + iVar3) = local_70[5];
  *(undefined4 *)(&DAT_089ef728 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef72c + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef730 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef734 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef738 + iVar3) = 0xbf8000a8;
  *(undefined4 *)(&DAT_089ef73c + iVar3) = 0xbf800000;
  *(undefined4 *)(&DAT_089ef740 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef744 + iVar3) = 0;
  *(undefined4 *)(&DAT_089ef748 + iVar3) = 0xc1a00069;
  *(undefined4 *)(&DAT_089ef74c + iVar3) = 0;
  iVar3 = DAT_089f2290 * 0x1600;
  fVar4 = *(float *)(&DAT_089ef754 + iVar3);
  fVar6 = *(float *)(&DAT_089ef758 + iVar3);
  param_1[0x28] = *(float *)(&DAT_089ef750 + iVar3);
  fVar5 = *(float *)(&DAT_089ef75c + iVar3);
  param_1[0x29] = fVar4;
  fVar4 = *(float *)(&DAT_089ef760 + iVar3);
  param_1[0x2a] = fVar6;
  fVar6 = *(float *)(&DAT_089ef764 + iVar3);
  param_1[0x2b] = fVar5;
  fVar5 = *(float *)(&DAT_089ef768 + iVar3);
  param_1[0x2c] = fVar4;
  fVar4 = *(float *)(&DAT_089ef76c + iVar3);
  param_1[0x2d] = fVar6;
  fVar6 = *(float *)(&DAT_089ef770 + iVar3);
  param_1[0x2e] = fVar5;
  fVar5 = *(float *)(&DAT_089ef774 + iVar3);
  param_1[0x2f] = fVar4;
  fVar4 = *(float *)(&DAT_089ef778 + iVar3);
  param_1[0x30] = fVar6;
  fVar6 = *(float *)(&DAT_089ef77c + iVar3);
  param_1[0x31] = fVar5;
  fVar5 = *(float *)(&DAT_089ef780 + iVar3);
  param_1[0x32] = fVar4;
  fVar4 = *(float *)(&DAT_089ef784 + iVar3);
  param_1[0x33] = fVar6;
  fVar6 = *(float *)(&DAT_089ef788 + iVar3);
  param_1[0x34] = fVar5;
  fVar5 = *(float *)(&DAT_089ef78c + iVar3);
  param_1[0x35] = fVar4;
  param_1[0x36] = fVar6;
  param_1[0x37] = fVar5;
  FUN_08928658(local_70[5] * 136.0,local_70,(int)param_1[0xe],0x110);
  FUN_089266d4(&DAT_089ef750 + DAT_089f2290 * 0x1600,local_70,&DAT_089ef690 + DAT_089f2290 * 0x1600)
  ;
  param_1[7] = param_1[1] + param_1[0x1b];
  param_1[8] = param_1[1] - param_1[0x1b];
  param_1[9] = *param_1 + param_1[0x1a];
  param_1[10] = *param_1 - param_1[0x1a];
  return;
}

