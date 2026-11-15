// FUN_08917fa8 @ 08917fa8 (size 88)

undefined4 FUN_08917fa8(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  DAT_08a32ee0 = param_2;
  if (((((param_2 & 0x20) == 0) && ((param_2 & 0x10) == 0)) && ((param_2 & 8) != 0)) &&
     (iVar1 = sceUmdCheckMedium(), iVar1 != 0)) {
    sceUmdGetErrorStat();
  }
  return 0;
}

