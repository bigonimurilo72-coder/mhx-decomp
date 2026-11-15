// FUN_0882142c @ 0882142c (size 168)

void FUN_0882142c(void)

{
  short local_10;
  short sStack_e;
  
  FUN_08922edc(&DAT_08a27878,0);
  DAT_08a27964 = &DAT_089cff18;
  DAT_08a27980 = 0;
  DAT_08a27984 = 0xffff;
  DAT_08a279f4 = 0;
  DAT_08a27981 = 2;
  DAT_08a27982 = 0;
  sStack_e = (short)((uint)DAT_089ab530 >> 0x10);
  if ((sStack_e != 0) ||
     (local_10 = (short)DAT_089ab530, local_10 != 0 || PTR_LAB_089ab534 != (undefined *)0x0)) {
    DAT_08a27978 = DAT_089ab530;
    DAT_08a2797c = PTR_LAB_089ab534;
  }
  FUN_08985184(&DAT_089ab5f0);
  return;
}

