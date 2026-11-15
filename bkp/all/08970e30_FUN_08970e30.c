// FUN_08970e30 @ 08970e30 (size 476)

void FUN_08970e30(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_9c = param_2[1];
  local_a0 = *param_2;
  local_98 = param_2[2];
  local_94 = param_2[3];
  local_7c = param_3[1];
  local_80 = *param_3;
  local_78 = param_3[2];
  local_74 = param_3[3];
  local_5c = param_4[1];
  local_60 = *param_4;
  local_58 = param_4[2];
  local_54 = param_4[3];
  local_3c = param_5[1];
  local_40 = *param_5;
  local_38 = param_5[2];
  local_34 = param_5[3];
  local_1c = param_6[1];
  local_20 = *param_6;
  local_18 = param_6[2];
  local_14 = param_6[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x70);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_a0,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_80,0x10);
    FUN_0898c5f4(uVar1 + 0x20,&local_60,0x10);
    FUN_0898c5f4(uVar1 + 0x30,&local_40,0x10);
    FUN_0898c5f4(uVar1 + 0x40,&local_20,0x10);
    *(undefined4 *)(uVar1 + 0x50) = 0x12000194;
    *(undefined4 *)(uVar1 + 0x54) = 0x1e000000;
    *(uint *)(uVar1 + 0x5c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x60) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x58) = 0x50000000;
    *(undefined4 *)(uVar1 + 100) = 0x4020005;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x50,uVar1 + 0x68,param_1);
  }
  return;
}

