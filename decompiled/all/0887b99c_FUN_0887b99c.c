// FUN_0887b99c @ 0887b99c (size 604)

void FUN_0887b99c(int param_1)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  
  bVar2 = *(byte *)(param_1 + 0x26);
  if (bVar2 == 0) {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if (uVar1 % 5 < 2) {
      *(undefined1 *)(param_1 + 0x26) = 4;
      *(undefined4 *)(param_1 + 0x10) = 0;
      bVar2 = *(byte *)(param_1 + 0x26);
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      bVar2 = *(byte *)(param_1 + 0x26);
    }
  }
  else if (bVar2 == 2) {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if (uVar1 % 5 < 2) {
      *(undefined1 *)(param_1 + 0x26) = 4;
      *(undefined4 *)(param_1 + 0x10) = 0;
      bVar2 = *(byte *)(param_1 + 0x26);
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 3;
      bVar2 = *(byte *)(param_1 + 0x26);
    }
  }
  if (bVar2 < 3) {
    if (bVar2 == 1) {
      *(short *)(param_1 + 0x60) =
           *(short *)(param_1 + 0x60) -
           ((short)(((int)DAT_089ef680 & 0xffffU) << 2) + (short)(int)DAT_089ef680 * 0x440);
      *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x2e4) - 0.53;
      if (*(ushort *)(param_1 + 0x60) < 0x8001) {
        *(undefined4 *)(param_1 + 0x2e4) = 0xc1800000;
        *(undefined2 *)(param_1 + 0x60) = 0x8000;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
  }
  else if (bVar2 < 4) {
    *(short *)(param_1 + 0x60) =
         *(short *)(param_1 + 0x60) -
         ((short)(((int)DAT_089ef680 & 0xffffU) << 2) + (short)(int)DAT_089ef680 * 0x440);
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x2e4) + 0.53;
    if (0xf000 < *(ushort *)(param_1 + 0x60)) {
      *(undefined2 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  else if (bVar2 < 5) {
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar1 = (uint)fVar3;
    }
    else {
      uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0xe < uVar1) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

