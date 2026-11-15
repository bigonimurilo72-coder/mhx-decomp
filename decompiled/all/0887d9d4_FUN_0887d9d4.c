// FUN_0887d9d4 @ 0887d9d4 (size 184)

void FUN_0887d9d4(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x14 < uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 2;
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
  }
  return;
}

