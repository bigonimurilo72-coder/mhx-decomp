// FUN_08970220 @ 08970220 (size 416)

void FUN_08970220(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  uint uVar1;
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
  
  local_7c = param_2[1];
  local_80 = *param_2;
  local_78 = param_2[2];
  local_74 = param_2[3];
  local_5c = param_3[1];
  local_60 = *param_3;
  local_58 = param_3[2];
  local_54 = param_3[3];
  local_3c = param_4[1];
  local_40 = *param_4;
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_1c = param_5[1];
  local_20 = *param_5;
  local_18 = param_5[2];
  local_14 = param_5[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x60);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_80,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_60,0x10);
    FUN_0898c5f4(uVar1 + 0x20,&local_40,0x10);
    FUN_0898c5f4(uVar1 + 0x30,&local_20,0x10);
    *(undefined4 *)(uVar1 + 0x40) = 0x12000194;
    *(undefined4 *)(uVar1 + 0x44) = 0x1e000000;
    *(uint *)(uVar1 + 0x4c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x50) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x48) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x54) = 0x4020004;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x40,uVar1 + 0x58,param_1);
  }
  return;
}

