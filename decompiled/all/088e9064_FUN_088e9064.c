// FUN_088e9064 @ 088e9064 (size 376)

void FUN_088e9064(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x25) = 8;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  uVar2 = FUN_08922efc(&DAT_08a27878);
  uVar2 = uVar2 & 0xf;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 0.5;
  if (uVar2 < 4) {
    *(undefined1 *)(param_1 + 0x26) = 0;
    uVar1 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbd888889;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
    }
  }
  else if (uVar2 < 8) {
    FUN_088e9bb8(param_1);
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (uVar2 < 0xc) {
    *(undefined1 *)(param_1 + 0x26) = 2;
    uVar1 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbd888889;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
    }
  }
  else {
    FUN_088e9bb8(param_1);
    *(undefined1 *)(param_1 + 0x26) = 3;
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0880701c(param_1,0x1c,1,0);
  return;
}

