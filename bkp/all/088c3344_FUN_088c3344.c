// FUN_088c3344 @ 088c3344 (size 836)

void FUN_088c3344(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = (float)FUN_08996708(*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c));
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar1 = uVar1 % 100;
  if (fVar4 < 50.0) {
    uVar3 = 2;
    if (uVar1 < 0x19) {
      uVar3 = 0;
    }
  }
  else if (fVar4 < 90.0) {
    uVar3 = 0;
    if ((0x18 < uVar1) && (uVar3 = 2, uVar1 < 0x4b)) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
    if (uVar1 < 0x4b) {
      uVar3 = 0;
    }
  }
  if (uVar3 == 0) {
    if (*(float *)(param_1 + 0x2c) < 3230.0) {
      iVar2 = FUN_088bf650(0x454e4000,param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 8;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 9;
        FUN_088beb78(param_1);
      }
    }
    else {
      iVar2 = FUN_088bf650(0x45458000,param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 8;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 9;
        FUN_088beb78(param_1);
      }
    }
  }
  else if (uVar3 < 2) {
    iVar2 = FUN_088bf62c(param_1);
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0x79) = 0x12;
      FUN_088be6f4(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x79) = 0x13;
      FUN_088bfa54(param_1);
    }
  }
  else if (uVar3 < 3) {
    if (DAT_08a27852 == '\0') {
      uVar1 = 2;
      iVar2 = FUN_088bf900(param_1);
      if (iVar2 == 1) {
        uVar1 = 4;
      }
    }
    else {
      uVar1 = 4;
      iVar2 = FUN_088bf900(param_1);
      if (iVar2 == 1) {
        uVar1 = 8;
      }
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 0xf) < uVar1) {
      iVar2 = FUN_088bf650(0x4549e000,param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 0x15;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x17;
        FUN_088bead8(param_1);
      }
    }
    else if (*(float *)(param_1 + 0x2c) < 3230.0) {
      iVar2 = FUN_088bf650(0x454e4000,param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 0x14;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x16;
        FUN_088be998(param_1);
      }
    }
    else {
      iVar2 = FUN_088bf650(0x45458000,param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 0x14;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x16;
        FUN_088be998(param_1);
      }
    }
  }
  return;
}

