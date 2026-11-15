// FUN_088270c4 @ 088270c4 (size 136)

void FUN_088270c4(void)

{
  short local_10;
  short sStack_e;
  
  DAT_08a3378c = 0;
  DAT_08a33790 = 0xffff;
  DAT_08a33800 = 0;
  DAT_08a3378d = 2;
  DAT_08a3378e = 0;
  sStack_e = (short)((uint)DAT_089ab6e8 >> 0x10);
  if ((sStack_e != 0) ||
     (local_10 = (short)DAT_089ab6e8, local_10 != 0 || PTR_LAB_089ab6ec != (undefined *)0x0)) {
    DAT_08a33784 = DAT_089ab6e8;
    DAT_08a33788 = PTR_LAB_089ab6ec;
  }
  FUN_08985184(&DAT_089ac128);
  return;
}

