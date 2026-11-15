// FUN_089432e0 @ 089432e0 (size 52)

void FUN_089432e0(int param_1)

{
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(undefined1 *)(param_1 + 0x26) = 3;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  return;
}

