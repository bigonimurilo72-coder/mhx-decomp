// FUN_089864c0 @ 089864c0 (size 144)

void FUN_089864c0(uint param_1)

{
  int iVar1;
  undefined1 auStack_20 [4];
  
  if (DAT_089c9e3c == 0) {
    FUN_08986378();
  }
  iVar1 = 0;
  if ((param_1 & 0xf) != 0) {
    iVar1 = 0x10 - (param_1 & 0xf);
  }
  iVar1 = param_1 + iVar1;
  if (*(uint *)(DAT_089c9e3c + 8) < iVar1 + *(int *)(DAT_089c9e3c + 0xc) + 0x40U) {
    FUN_08986428(iVar1,auStack_20);
  }
  FUN_089863c8(iVar1,auStack_20);
  return;
}

