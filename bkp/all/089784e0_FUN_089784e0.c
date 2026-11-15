// FUN_089784e0 @ 089784e0 (size 336)

void FUN_089784e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_64 = *param_2;
  local_60 = param_2[1];
  local_5c = param_2[2];
  local_4c = *param_3;
  local_48 = param_3[1];
  local_44 = param_3[2];
  local_34 = *param_4;
  local_30 = param_4[1];
  local_2c = param_4[2];
  local_1c = *param_5;
  local_18 = param_5[1];
  local_14 = param_5[2];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x50);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_64,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_4c,0xc);
    FUN_0898c5f4(uVar1 + 0x18,&local_34,0xc);
    FUN_0898c5f4(uVar1 + 0x24,&local_1c,0xc);
    *(undefined4 *)(uVar1 + 0x30) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0x34) = 0x1e000000;
    *(uint *)(uVar1 + 0x3c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x40) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x38) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x44) = 0x4040004;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x30,uVar1 + 0x48,param_1);
  }
  return;
}

