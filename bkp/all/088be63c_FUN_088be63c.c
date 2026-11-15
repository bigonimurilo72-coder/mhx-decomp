// FUN_088be63c @ 088be63c (size 184)

void FUN_088be63c(int param_1)

{
  ushort uVar1;
  
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 4096.0);
  uVar1 = *(ushort *)(param_1 + 0x62);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    if ((uVar1 < 0x8000) && (0x3fff < uVar1)) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      FUN_088c3690(param_1);
      return;
    }
  }
  else if (0xbfff < uVar1) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088c3690(param_1);
  }
  return;
}

