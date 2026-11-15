// FUN_088e7b58 @ 088e7b58 (size 116)

void FUN_088e7b58(int param_1)

{
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  return;
}

