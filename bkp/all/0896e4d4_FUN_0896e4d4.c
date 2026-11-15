// FUN_0896e4d4 @ 0896e4d4 (size 228)

void FUN_0896e4d4(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = param_2[1];
  local_20 = *param_2;
  local_18 = param_2[2];
  local_14 = param_2[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x2c);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_20,0x10);
    *(undefined4 *)(uVar1 + 0x10) = 0x1200019c;
    *(undefined4 *)(uVar1 + 0x14) = 0x1e000000;
    *(uint *)(uVar1 + 0x18) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x1c) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x20) = 0x4000001;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x10,uVar1 + 0x24,param_1);
  }
  return;
}

