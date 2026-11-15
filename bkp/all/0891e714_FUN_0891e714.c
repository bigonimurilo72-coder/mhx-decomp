// FUN_0891e714 @ 0891e714 (size 312)

int FUN_0891e714(uint param_1)

{
  int iVar1;
  
  if ((int)param_1 < 0) {
    param_1 = -(-param_1 & 0x3ff);
  }
  else {
    param_1 = param_1 & 0x3ff;
  }
  if ((int)param_1 < 0x100) {
    if ((int)param_1 < 0) {
      return (int)*(short *)(&DAT_089b599c + (-param_1 & 0xff) * -2);
    }
    return (int)*(short *)(&DAT_089b599c + (param_1 & 0xff) * 2);
  }
  if ((int)param_1 < 0x200) {
    return (int)*(short *)(&DAT_089b599c + (0x200 - param_1) * 2);
  }
  if ((int)param_1 < 0x300) {
    if ((int)param_1 < 0) {
      return (int)-*(short *)(&DAT_089b599c + (-param_1 & 0xff) * -2);
    }
    return (int)-*(short *)(&DAT_089b599c + (param_1 & 0xff) * 2);
  }
  iVar1 = 0;
  if ((int)param_1 < 0x400) {
    iVar1 = (int)-*(short *)(&DAT_089b599c + (0x400 - param_1) * 2);
  }
  return iVar1;
}

