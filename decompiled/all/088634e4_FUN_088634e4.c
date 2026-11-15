// FUN_088634e4 @ 088634e4 (size 168)

void FUN_088634e4(int param_1)

{
  undefined2 uVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar1 = FUN_08863628(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    FUN_0880701c(param_1,0x12,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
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

