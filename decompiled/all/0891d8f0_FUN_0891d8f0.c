// FUN_0891d8f0 @ 0891d8f0 (size 72)

undefined4 FUN_0891d8f0(void)

{
  if ((DAT_089d3aa0 != 0) && (DAT_089b5994 != 0)) {
    DAT_089b5994 = *(int *)(DAT_089b5994 + 0xc);
    if (*(int *)(DAT_089b5994 + 0xc) != 0) {
      return *(undefined4 *)(DAT_089b5994 + 4);
    }
    DAT_089b5994 = 0;
  }
  return 0;
}

