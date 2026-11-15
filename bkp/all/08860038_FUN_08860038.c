// FUN_08860038 @ 08860038 (size 176)

void FUN_08860038(int param_1)

{
  undefined2 uVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    uVar1 = FUN_088601ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    FUN_0885ff90(param_1,1);
    FUN_0880701c(param_1,0x14,0,0x10);
  }
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + (DAT_089ef680 * 32768.0) / 30.0);
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

