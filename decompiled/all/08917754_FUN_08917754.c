// FUN_08917754 @ 08917754 (size 164)

undefined8 FUN_08917754(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  
  while (iVar1 = sceIoPollAsync(param_1,&local_20), 0 < iVar1) {
    if ((DAT_08a32ee0 & 0x30) == 0) {
      FUN_08917ca0(1);
    }
    else {
      FUN_08917ca0(0);
    }
  }
  if (iVar1 < 0) {
    local_1c = DAT_089b586c;
    local_20 = DAT_089b5868;
  }
  return CONCAT44(local_1c,local_20);
}

