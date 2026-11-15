// FUN_08977f04 @ 08977f04 (size 300)

void FUN_08977f04(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_54 = *param_2;
  local_50 = param_2[1];
  local_4c = param_2[2];
  local_3c = *param_3;
  local_38 = param_3[1];
  local_34 = param_3[2];
  local_24 = *param_4;
  local_20 = param_4[1];
  local_1c = param_4[2];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x44);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_54,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_3c,0xc);
    FUN_0898c5f4(uVar1 + 0x18,&local_24,0xc);
    *(undefined4 *)(uVar1 + 0x24) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0x28) = 0x1e000000;
    *(uint *)(uVar1 + 0x30) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x34) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x2c) = 0x50000001;
    *(undefined4 *)(uVar1 + 0x38) = 0x4040003;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x24,uVar1 + 0x3c,param_1);
  }
  return;
}

