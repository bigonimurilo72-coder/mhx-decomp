// FUN_08971388 @ 08971388 (size 376)

void FUN_08971388(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_84 = *param_2;
  local_80 = param_2[1];
  local_7c = param_2[2];
  local_6c = *param_3;
  local_68 = param_3[1];
  local_64 = param_3[2];
  local_54 = *param_4;
  local_50 = param_4[1];
  local_4c = param_4[2];
  local_3c = *param_5;
  local_38 = param_5[1];
  local_34 = param_5[2];
  local_24 = *param_6;
  local_20 = param_6[1];
  local_1c = param_6[2];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x5c);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_84,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_6c,0xc);
    FUN_0898c5f4(uVar1 + 0x18,&local_54,0xc);
    FUN_0898c5f4(uVar1 + 0x24,&local_3c,0xc);
    FUN_0898c5f4(uVar1 + 0x30,&local_24,0xc);
    *(undefined4 *)(uVar1 + 0x3c) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0x40) = 0x1e000000;
    *(uint *)(uVar1 + 0x48) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x4c) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x44) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x50) = 0x4020005;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x3c,uVar1 + 0x54,param_1);
  }
  return;
}

