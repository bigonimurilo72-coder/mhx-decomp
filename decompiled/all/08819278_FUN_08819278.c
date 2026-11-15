// FUN_08819278 @ 08819278 (size 200)

void FUN_08819278(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    fVar2 = *(float *)(param_1 + 0x10);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 < 0x78) {
      *(float *)(param_1 + 0x10) = fVar2 + DAT_089ef680;
    }
    else if (*(int *)(param_1 + 0x70) != 0) {
      FUN_088199ac();
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  FUN_0881a244(param_1);
  return;
}

