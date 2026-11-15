// FUN_088346a8 @ 088346a8 (size 196)

undefined4 FUN_088346a8(undefined4 param_1,byte param_2,uint param_3)

{
  byte bVar1;
  
  bVar1 = FUN_08821524(&DAT_08a27828);
  if (((5 < param_2) &&
      (((9 < param_2 || (((&DAT_089ae08d)[(param_3 & 0xff) * 0xf] & bVar1) == 0)) && (param_2 != 10)
       ))) && ((param_2 < 0xb || (((&DAT_089ae092)[(param_3 & 0xff) * 0xf] & bVar1) == 0)))) {
    return 0;
  }
  return 1;
}

