// FUN_08980330 @ 08980330 (size 136)

int FUN_08980330(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 < 6) {
    if (3 < param_1) {
      if (param_1 < 5) {
        iVar1 = 0x10;
      }
      else {
        iVar1 = 0x100;
      }
    }
  }
  else if (param_1 < 7) {
    iVar1 = 0x10000;
  }
  else if (param_1 < 8) {
    iVar1 = 0x1000000;
  }
  if (param_2 < 3) {
    if (-1 < param_2) {
      return iVar1 * 2;
    }
  }
  else if (param_2 < 4) {
    iVar1 = iVar1 << 2;
  }
  return iVar1;
}

