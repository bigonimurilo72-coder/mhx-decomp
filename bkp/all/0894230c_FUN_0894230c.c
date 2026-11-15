// FUN_0894230c @ 0894230c (size 340)

void FUN_0894230c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x7d);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x70) = 1;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined1 *)(param_1 + 0x7d) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x7d) = 2;
    }
  }
  else if (bVar1 < 2) {
    *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + (short)(int)(DAT_089ef680 * 2048.0);
    if (*(ushort *)(param_1 + 0x80) < 0xc000) {
      *(undefined1 *)(param_1 + 0x70) = 1;
    }
    else {
      *(undefined2 *)(param_1 + 0x80) = 0xc000;
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined1 *)(param_1 + 0x7c) = 0;
      *(undefined1 *)(param_1 + 0x7d) = 0;
    }
  }
  else if (bVar1 < 3) {
    *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + (short)(int)(DAT_089ef680 * 2048.0);
    if ((*(ushort *)(param_1 + 0x80) < 0x4000) || (0x7fff < *(ushort *)(param_1 + 0x80))) {
      *(undefined1 *)(param_1 + 0x70) = 1;
    }
    else {
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined1 *)(param_1 + 0x7c) = 0;
      *(undefined1 *)(param_1 + 0x7d) = 0;
    }
  }
  return;
}

