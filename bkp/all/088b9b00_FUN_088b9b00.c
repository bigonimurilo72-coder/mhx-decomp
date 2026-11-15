// FUN_088b9b00 @ 088b9b00 (size 372)

void FUN_088b9b00(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = FUN_08922efc(&DAT_08a27878);
  uVar2 = uVar2 & 0xf;
  bVar1 = *(ushort *)(param_1 + 0x314) < 0x11;
  if (DAT_08a27852 == '\0') {
    if (bVar1) {
      if (7 < uVar2) {
        if (uVar2 < 0xc) {
          FUN_088b98b0(param_1);
        }
        else {
          FUN_088b98f8(param_1);
        }
      }
      else {
        FUN_088b97b4(param_1);
      }
    }
    else if (7 < uVar2) {
      FUN_088b98b0(param_1);
    }
    else {
      FUN_088b97b4(param_1);
    }
  }
  else if (bVar1) {
    if (uVar2 < 4) {
      FUN_088b97b4(param_1);
    }
    else if (uVar2 < 8) {
      FUN_088b98b0(param_1);
    }
    else if (uVar2 < 0xc) {
      FUN_088b98f8(param_1);
    }
    else {
      FUN_088b9930(param_1);
    }
  }
  else if (uVar2 < 2) {
    FUN_088b97b4(param_1);
  }
  else if (uVar2 < 8) {
    FUN_088b98b0(param_1);
  }
  else if (uVar2 < 0xc) {
    FUN_088b98f8(param_1);
  }
  else {
    FUN_088b9930(param_1);
  }
  return;
}

