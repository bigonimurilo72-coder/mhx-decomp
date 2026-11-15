// FUN_08933be8 @ 08933be8 (size 88)

void FUN_08933be8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,2);
  if (iVar1 != 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

