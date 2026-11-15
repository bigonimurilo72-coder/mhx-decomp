// FUN_0896f240 @ 0896f240 (size 256)

void FUN_0896f240(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = param_2[2];
  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = param_3[2];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x38);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_34,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_1c,0xc);
    *(undefined4 *)(uVar1 + 0x18) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0x1c) = 0x1e000000;
    *(uint *)(uVar1 + 0x24) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x28) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x20) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x2c) = 0x4020002;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x18,uVar1 + 0x30,param_1);
  }
  return;
}

