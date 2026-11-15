// FUN_0896e5b8 @ 0896e5b8 (size 208)

void FUN_0896e5b8(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x28);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_24,0xc);
    *(undefined4 *)(uVar1 + 0xc) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0x10) = 0x1e000000;
    *(uint *)(uVar1 + 0x14) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x18) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x1c) = 0x4000001;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0xc,uVar1 + 0x20,param_1);
  }
  return;
}

