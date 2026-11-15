// FUN_0896f118 @ 0896f118 (size 296)

void FUN_0896f118(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_3c = param_2[1];
  local_40 = *param_2;
  local_38 = param_2[2];
  local_34 = param_2[3];
  local_1c = param_3[1];
  local_20 = *param_3;
  local_18 = param_3[2];
  local_14 = param_3[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x40);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_40,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_20,0x10);
    *(undefined4 *)(uVar1 + 0x20) = 0x1200019c;
    *(undefined4 *)(uVar1 + 0x24) = 0x1e000000;
    *(uint *)(uVar1 + 0x2c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x30) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x28) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x34) = 0x4020002;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x20,uVar1 + 0x38,param_1);
  }
  return;
}

