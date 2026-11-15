// FUN_0896e3fc @ 0896e3fc (size 216)

void FUN_0896e3fc(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  local_18 = *param_2;
  local_16 = param_2[1];
  local_14 = param_2[2];
  local_12 = param_2[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x24);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_18,8);
    *(undefined4 *)(uVar1 + 8) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0xc) = 0x1e000000;
    *(uint *)(uVar1 + 0x10) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x14) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x18) = 0x4000001;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 8,uVar1 + 0x1c,param_1);
  }
  return;
}

