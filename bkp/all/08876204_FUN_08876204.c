// FUN_08876204 @ 08876204 (size 212)

void FUN_08876204(int param_1)

{
  uint uVar1;
  float fVar2;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  if (*(char *)(param_1 + 0x26) != '\0') {
    fVar2 = *(float *)(param_1 + 0x10);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3c < uVar1) {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 3;
      FUN_088763d4(param_1);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

