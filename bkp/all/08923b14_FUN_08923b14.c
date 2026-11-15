// FUN_08923b14 @ 08923b14 (size 60)

undefined4 FUN_08923b14(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = *param_2;
  uVar2 = 0;
  if ((bVar1 < 0xa0) || (0xbf < bVar1)) {
    if ((0xdf < bVar1) && (bVar1 != 0xff)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

