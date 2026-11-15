// FUN_0891d370 @ 0891d370 (size 160)

int FUN_0891d370(void)

{
  undefined4 local_10;
  
  local_10 = 0;
  DAT_089d2840 = 0;
  DAT_089d2844 = 0;
  DAT_089d2848 = 0;
  DAT_089d2840 = FUN_089a5248("CsePspVTimer",&local_10);
  if (DAT_089d2840 < 0) {
    return -0x7fffffe8;
  }
  DAT_089d2844 = 4000;
  DAT_089d2848 = 0;
  FUN_089a5258(DAT_089d2840);
  return DAT_089d2840;
}

