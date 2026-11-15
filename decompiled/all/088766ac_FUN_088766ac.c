// FUN_088766ac @ 088766ac (size 200)

void FUN_088766ac(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (1 < bVar1) {
    if (bVar1 < 3) {
      *(short *)(param_1 + 100) =
           (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 273.0);
      if (*(ushort *)(param_1 + 0x86) <= *(ushort *)(param_1 + 100)) {
        *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 0x86);
        return;
      }
    }
    else if ((bVar1 < 4) &&
            (*(short *)(param_1 + 100) =
                  (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * -273.0),
            0xdfff < *(ushort *)(param_1 + 100))) {
      *(undefined2 *)(param_1 + 100) = 0;
    }
  }
  return;
}

