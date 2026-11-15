// FUN_08986550 @ 08986550 (size 48)

void FUN_08986550(void)

{
  int *piVar1;
  
  piVar1 = DAT_089c9e40 + 1;
  DAT_089c9e40 = (undefined4 *)*DAT_089c9e40;
  *(int *)(DAT_089c9e3c + 0xc) = (*(int *)(DAT_089c9e3c + 0xc) - *piVar1) + -0x10;
  return;
}

