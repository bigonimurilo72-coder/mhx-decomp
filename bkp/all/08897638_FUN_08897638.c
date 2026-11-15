// FUN_08897638 @ 08897638 (size 280)

void FUN_08897638(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 9;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_088985bc(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < *(byte *)(param_1 + 0x26)) {
    return;
  }
  iVar2 = FUN_08898664(param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x25) = 7;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar1 = (int)fVar3 == 0;
  }
  else {
    bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    FUN_08898328(param_1,0);
  }
  return;
}

