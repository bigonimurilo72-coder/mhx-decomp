// FUN_08933aec @ 08933aec (size 84)

void FUN_08933aec(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,1);
  if (iVar1 != 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

