// FUN_088d7914 @ 088d7914 (size 188)

void FUN_088d7914(int param_1)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = 0x20 - *(ushort *)(param_1 + 0x314);
  if (uVar2 == *(byte *)(param_1 + 0xad)) {
    cVar1 = *(char *)(param_1 + 0xae);
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 3;
    *(undefined1 *)(param_1 + 0xae) = 1;
    *(char *)(param_1 + 0xad) = (char)uVar2;
    cVar1 = *(char *)(param_1 + 0xae);
  }
  if (cVar1 != '\0') {
    fVar3 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar2) {
      *(undefined1 *)(param_1 + 0x31c) = 9;
      *(undefined1 *)(param_1 + 0xae) = 0;
    }
  }
  return;
}

