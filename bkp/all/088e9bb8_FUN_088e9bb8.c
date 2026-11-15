// FUN_088e9bb8 @ 088e9bb8 (size 264)

void FUN_088e9bb8(int param_1)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  
  *(undefined1 *)(param_1 + 0x26) = 1;
  uVar1 = FUN_088058ac();
  fVar3 = *(float *)(param_1 + 0x30) + 0.5;
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(float *)(param_1 + 0x30) = fVar3;
  fVar2 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
  if (fVar3 < *(float *)(DAT_08a27a00 + 0x30)) {
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(float *)(param_1 + 0x44) = fVar2 / 45.0;
    fVar2 = *(float *)(DAT_08a27a00 + 0x30);
    *(undefined4 *)(param_1 + 0xa4) = 1;
    fVar2 = ((fVar2 - fVar3) - 90.0) * 2.0;
    *(float *)(param_1 + 0x54) = fVar2;
    *(float *)(param_1 + 0x54) = fVar2 / 2025.0;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(float *)(param_1 + 0x44) = fVar2 / 90.0;
    *(undefined4 *)(param_1 + 0x54) = 0xc2dc0000;
    *(undefined4 *)(param_1 + 0x54) = 0xbd5e7faf;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}

