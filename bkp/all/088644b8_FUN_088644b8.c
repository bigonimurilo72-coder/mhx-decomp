// FUN_088644b8 @ 088644b8 (size 208)

void FUN_088644b8(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_0894d068(0x7d,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10016);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else {
    fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (9 < uVar1) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

