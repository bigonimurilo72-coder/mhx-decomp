// FUN_088f5434 @ 088f5434 (size 212)

undefined1 FUN_088f5434(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar3 = FUN_08922efc(&DAT_08a27878);
  bVar1 = *(byte *)(param_1 + 0xad);
  uVar3 = uVar3 & 0xf;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar2 = 0;
      if ((4 < uVar3) && (uVar2 = 2, uVar3 < 10)) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 2;
      if (uVar3 < 8) {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 2;
    if (bVar1 < 3) {
      if (uVar3 < 8) {
        uVar2 = 0;
      }
    }
    else if (bVar1 < 4) {
      uVar2 = 7 < uVar3;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

