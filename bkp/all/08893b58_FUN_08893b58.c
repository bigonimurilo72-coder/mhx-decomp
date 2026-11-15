// FUN_08893b58 @ 08893b58 (size 80)

void FUN_08893b58(int param_1)

{
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

