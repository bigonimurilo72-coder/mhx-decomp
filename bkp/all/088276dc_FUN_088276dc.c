// FUN_088276dc @ 088276dc (size 416)

void FUN_088276dc(undefined1 *param_1)

{
  int iVar1;
  
  FUN_08916284(&DAT_089f22e0,0xf,0);
  iVar1 = FUN_08821578(&DAT_08a27828);
  if ((iVar1 == 0xff) || ((DAT_08a323d0 & 2) != 0)) {
    FUN_08923024(&DAT_08a27310,0x38,0,"rockx/x_slct2.ldt");
    iVar1 = FUN_0882155c(&DAT_08a27828);
    if (iVar1 == 0) {
      if (DAT_08a27851 == '\0') {
        FUN_08923024(&DAT_08a27310,0x39,0,"rockx/x_sldm01.ldt");
      }
      else {
        FUN_08923024(&DAT_08a27310,0x3a,0,"rockx/xv_sldm01.ldt");
      }
    }
  }
  else {
    FUN_08923024(&DAT_08a27310,0x13,0,"rockx/x_select.ldt");
    iVar1 = FUN_0882153c(&DAT_08a27828);
    if (iVar1 == 0) {
      if (DAT_08a27851 == '\0') {
        FUN_08923024(&DAT_08a27310,0x14,0,"rockx/x_sldm00.ldt");
      }
      else {
        FUN_08923024(&DAT_08a27310,0x15,0,"rockx/xv_sldm00.ldt");
      }
    }
  }
  FUN_089233ac(&DAT_08a27310);
  FUN_08916054(&DAT_089f22e0,0xf);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_088342b0(&DAT_08a32650);
  return;
}

