// FUN_0885ff90 @ 0885ff90 (size 168)

void FUN_0885ff90(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 != '\0') {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      uVar1 = 0xbf800000;
    }
    else {
      uVar1 = 0x3f800000;
    }
    FUN_0880dbfc(0x40400000,0x41a00000,0,uVar1,0,param_1,param_1 + 0x2c4);
    return;
  }
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    uVar1 = 0x40000000;
  }
  else {
    uVar1 = 0xc0000000;
  }
  FUN_0880dbfc(0x40c00000,0x41a00000,0,uVar1,0,param_1,param_1 + 0x2c4);
  return;
}

