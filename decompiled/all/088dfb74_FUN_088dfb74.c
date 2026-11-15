// FUN_088dfb74 @ 088dfb74 (size 188)

void FUN_088dfb74(int param_1)

{
  undefined2 uVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_088dfce4(param_1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) &&
          (*(short *)(param_1 + 0x62) =
                (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 1092.0),
          *(char *)(param_1 + 0xdb) != '\0')) {
    uVar1 = 0xc000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar1 = 0x4000;
    }
    *(undefined2 *)(param_1 + 0x62) = uVar1;
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x62);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return;
}

