// FUN_0882f2a0 @ 0882f2a0 (size 136)

void FUN_0882f2a0(void)

{
  short local_10;
  short sStack_e;
  
  DAT_08a32904 = 0;
  DAT_08a32908 = 0xffff;
  DAT_08a32978 = 0;
  DAT_08a32905 = 2;
  DAT_08a32906 = 0;
  sStack_e = (short)((uint)DAT_089acb80 >> 0x10);
  if ((sStack_e != 0) ||
     (local_10 = (short)DAT_089acb80, local_10 != 0 || PTR_LAB_089acb84 != (undefined *)0x0)) {
    DAT_08a328fc = DAT_089acb80;
    DAT_08a32900 = PTR_LAB_089acb84;
  }
  FUN_08985184(&DAT_089ada70);
  return;
}

