// FUN_0891fad0 @ 0891fad0 (size 120)

void FUN_0891fad0(void)

{
  memset(&DAT_089d4444,0,0x540);
  DAT_089d4984 = sceKernelCreateSema("CsePspATRAC3Proc",0x100,1,1,0);
  DAT_089d4988 = sceKernelCreateSema("CsePspATRAC3Stat",0x100,1,1,0);
  DAT_089b5ba0 = 0;
  return;
}

