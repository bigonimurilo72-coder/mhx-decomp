// FUN_08865624 @ 08865624 (size 200)

void FUN_08865624(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    uVar1 = FUN_088656ec(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    FUN_0880701c(param_1,0xe,0,0x10);
  }
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + (DAT_089ef680 * 32768.0) / 30.0);
  uVar2 = FUN_088078bc(param_1);
  if ((uVar2 & 1) != 0) {
    FUN_08804544(param_1,0x10024);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

