// FUN_0892c20c @ 0892c20c (size 216)

void FUN_0892c20c(int param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  uVar1 = *(uint *)(param_1 + 0x90);
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar2 & 2) == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  if ((uVar1 & 8) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  if ((uVar1 & 4) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if ((uVar1 & 1) != 0) {
    FUN_0892df20(param_1);
    uVar1 = *(uint *)(param_1 + 0x90);
  }
  if ((uVar1 & 2) != 0) {
    FUN_0892e030(param_1);
  }
  return;
}

