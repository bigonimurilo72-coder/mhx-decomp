// FUN_0896b96c @ 0896b96c (size 284)

undefined4
FUN_0896b96c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      FUN_0896bbd4(param_1,param_2);
    }
    else {
      FUN_0898c5f4(param_2,param_3,0x110);
      *(int *)(param_2 + 0x154) = param_3;
      uVar1 = FUN_08980a1c(&DAT_08a27a18,param_5);
      *(undefined4 *)(param_2 + 0x158) = uVar1;
      FUN_089267d8(param_2 + 0x110);
      *(undefined4 *)(param_2 + 0x150) = param_4;
      *(undefined2 *)(param_2 + 0x17c) = 0;
      *(undefined4 *)(param_2 + 0x160) = 0;
      *(undefined4 *)(param_2 + 0x178) = 0;
      *(undefined4 *)(param_2 + 0x164) = 0;
      *(undefined2 *)(param_2 + 0x17e) = 0;
      uVar2 = *(uint *)(param_2 + 0x5c);
      *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) & 0xbffff7ff;
      if (uVar2 <= *(uint *)(param_2 + 100)) {
        *(uint *)(param_2 + 100) = uVar2;
      }
      if (uVar2 <= *(uint *)(param_2 + 0x60) >> 1) {
        *(uint *)(param_2 + 0x60) = uVar2;
      }
      *(undefined4 *)(param_2 + 0x1c) = 0x3f800000;
    }
    return 1;
  }
  return 0;
}

