// FUN_08837d10 @ 08837d10 (size 136)

void FUN_08837d10(void)

{
  short local_10;
  short sStack_e;
  
  DAT_08a326c8 = 0;
  DAT_08a326cc = 0xffff;
  DAT_08a3273c = 0;
  DAT_08a326c9 = 2;
  DAT_08a326ca = 0;
  sStack_e = (short)((uint)DAT_089ae080 >> 0x10);
  if ((sStack_e != 0) ||
     (local_10 = (short)DAT_089ae080, local_10 != 0 || PTR_LAB_089ae084 != (undefined *)0x0)) {
    DAT_08a326c0 = DAT_089ae080;
    DAT_08a326c4 = PTR_LAB_089ae084;
  }
  FUN_08985184(&DAT_089ae220);
  return;
}

