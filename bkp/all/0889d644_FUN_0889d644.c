// FUN_0889d644 @ 0889d644 (size 188)

void FUN_0889d644(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (DAT_08a2784c == '\t') {
    iVar1 = 0;
    do {
      if (param_2 == '\0') {
        FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),(&DAT_089b28a2)[iVar1],0x8000000);
      }
      else {
        FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),(&DAT_089b28a2)[iVar1],0x8000000);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 7);
  }
  return;
}

