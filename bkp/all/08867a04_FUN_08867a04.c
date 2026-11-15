// FUN_08867a04 @ 08867a04 (size 160)

void FUN_08867a04(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0880701c(param_1,0,0,0x10);
  }
  fVar2 = *(float *)(param_1 + 0x14);
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  *(float *)(param_1 + 0x14) = fVar2 + DAT_089ef680;
  if (0x26 < uVar1) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

