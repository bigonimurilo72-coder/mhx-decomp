// FUN_0891d884 @ 0891d884 (size 56)

undefined4 FUN_0891d884(void)

{
  if (DAT_089b5990 != 0) {
    DAT_089b5990 = *(int *)(DAT_089b5990 + 0xc);
    if (*(int *)(DAT_089b5990 + 0xc) != 0) {
      return *(undefined4 *)(DAT_089b5990 + 4);
    }
    DAT_089b5990 = 0;
  }
  return 0;
}

