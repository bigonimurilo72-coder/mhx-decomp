// FUN_0892ad24 @ 0892ad24 (size 116)

void FUN_0892ad24(int param_1)

{
  int iVar1;
  
  if ((((*(byte *)(param_1 + 0x6b) & 1) != 0) && (*(char *)(param_1 + 0x26) == '\0')) &&
     (iVar1 = FUN_08840798(DAT_08a27a00), iVar1 != 0)) {
    FUN_0892ad98(param_1);
    FUN_088187fc(&DAT_089f2a00);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

