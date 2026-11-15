// FUN_08819340 @ 08819340 (size 608)

void FUN_08819340(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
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
  
  local_80 = 0;
  local_7c = 0x3f800000;
  local_78 = 0;
  FUN_0897d3f8(&DAT_089ef690,&DAT_089ef690 + DAT_089f2290 * 0x1600,param_1 + 0x2c,param_1 + 0x44,
               &local_80);
  fVar2 = (float)FUN_08987ec4(0x3e860a92);
  local_70[5] = (float)FUN_08987fd4(0x3e860a92);
  local_70[5] = fVar2 / local_70[5];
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
  iVar1 = DAT_089f2290 * 0x1600;
  local_34 = 0;
  local_70[0] = local_70[5] * 0.56666666;
  local_44 = 0xbf800000;
  local_48 = 0xbf8000a8;
  local_38 = 0xc1a00069;
  *(float *)(&DAT_089ef710 + iVar1) = local_70[0];
  *(undefined4 *)(&DAT_089ef714 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef718 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef71c + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef720 + iVar1) = 0;
  *(float *)(&DAT_089ef724 + iVar1) = local_70[5];
  *(undefined4 *)(&DAT_089ef728 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef72c + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef730 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef734 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef738 + iVar1) = 0xbf8000a8;
  *(undefined4 *)(&DAT_089ef73c + iVar1) = 0xbf800000;
  *(undefined4 *)(&DAT_089ef740 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef744 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef748 + iVar1) = 0xc1a00069;
  *(undefined4 *)(&DAT_089ef74c + iVar1) = 0;
  FUN_08928658(local_70[5] * 136.0,local_70,0x1e0,0x110);
  FUN_089266d4(&DAT_089ef750 + DAT_089f2290 * 0x1600,local_70,&DAT_089ef690 + DAT_089f2290 * 0x1600)
  ;
  return;
}

