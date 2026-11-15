// FUN_088f550c @ 088f550c (size 240)

undefined1 FUN_088f550c(undefined4 param_1,byte param_2,char param_3,byte param_4)

{
  bool bVar1;
  undefined1 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 2;
    if (param_3 == '\0') {
      uVar2 = 0xb < param_4;
    }
    else if (param_4 < 4) {
      uVar2 = 1;
    }
    return uVar2;
  }
  if (1 < param_2) {
    if (2 < param_2) {
      return 0;
    }
    uVar2 = 3 < param_4;
    if ((param_3 != '\0') && (bVar1 = !(bool)uVar2, uVar2 = 2, bVar1)) {
      uVar2 = 0;
    }
    return uVar2;
  }
  if (param_3 == '\0') {
    uVar2 = 2;
    if (param_4 < 0xf) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
    if (param_4 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

