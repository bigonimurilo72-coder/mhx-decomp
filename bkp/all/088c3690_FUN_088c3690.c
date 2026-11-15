// FUN_088c3690 @ 088c3690 (size 2104)

void FUN_088c3690(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
    switch(*(undefined1 *)(param_1 + 0x79)) {
    case 0:
      *(undefined1 *)(param_1 + 0x79) = 3;
      FUN_088be564(param_1);
      break;
    case 1:
      iVar2 = *(int *)(param_1 + 0xa8);
      if (((iVar2 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar2 + 8))) ||
         (*(char *)(iVar2 + 0x81) == '\0')) {
        *(undefined1 *)(param_1 + 0x79) = 3;
        FUN_088be564(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 2;
        FUN_088bf4f0(param_1);
      }
      break;
    case 2:
      *(undefined1 *)(param_1 + 0x79) = 3;
      FUN_088be564(param_1);
      break;
    case 3:
      if (*(char *)(param_1 + 0x7b) == '\0') {
        iVar2 = FUN_088bf62c(param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 0x79) = 5;
          FUN_088be6f4(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x79) = 6;
          FUN_088be85c(param_1);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 4;
        FUN_088be8c0(param_1);
      }
      break;
    case 4:
      iVar2 = FUN_088bf62c(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 5;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 6;
        FUN_088be85c(param_1);
      }
      break;
    case 5:
      *(undefined1 *)(param_1 + 0x79) = 6;
      FUN_088be85c(param_1);
      break;
    case 6:
      if (*(char *)(param_1 + 0x7b) == '\0') {
        FUN_088c3344(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 7;
        FUN_088be8c0(param_1);
      }
      break;
    case 7:
      FUN_088c3344(param_1);
      break;
    case 8:
      *(undefined1 *)(param_1 + 0x79) = 9;
      FUN_088beb78(param_1);
      break;
    case 9:
      *(undefined1 *)(param_1 + 0x79) = 10;
      FUN_088be6f4(param_1);
      break;
    case 10:
      iVar2 = FUN_088bf93c(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x80) = 1;
        iVar2 = FUN_088bf9a0(param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x81) = 1;
          *(undefined1 *)(param_1 + 0x79) = 0x20;
          FUN_088bf534(param_1);
        }
        else {
          *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x81) = 0;
          *(undefined1 *)(param_1 + 0x79) = 0x21;
          FUN_088be418(param_1);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 3;
        FUN_088be564(param_1);
      }
      break;
    case 0xb:
      if (DAT_08a27852 == '\0') {
        uVar3 = 2;
        iVar2 = FUN_088bf900(param_1);
        if (iVar2 == 1) {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 4;
        iVar2 = FUN_088bf900(param_1);
        if (iVar2 == 1) {
          uVar3 = 8;
        }
      }
      uVar1 = FUN_08922efc(&DAT_08a27878);
      if ((uVar1 & 0xf) < uVar3) {
        iVar2 = FUN_088bf650(0x4549e000,param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 0x79) = 0xd;
          FUN_088be6f4(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x79) = 0xf;
          FUN_088bead8(param_1);
        }
      }
      else if (*(float *)(DAT_08a27a00 + 0x2c) < 3230.0) {
        iVar2 = FUN_088bf650(0x454e4000,param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 0x79) = 0xc;
          FUN_088be6f4(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x79) = 0xe;
          FUN_088be998(param_1);
        }
      }
      else {
        iVar2 = FUN_088bf650(0x45458000,param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 0x79) = 0xc;
          FUN_088be6f4(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x79) = 0xe;
          FUN_088be998(param_1);
        }
      }
      break;
    case 0xc:
      *(undefined1 *)(param_1 + 0x79) = 0xe;
      FUN_088be998(param_1);
      break;
    case 0xd:
      *(undefined1 *)(param_1 + 0x79) = 0xf;
      FUN_088bead8(param_1);
      break;
    case 0xe:
      *(undefined1 *)(param_1 + 0x79) = 10;
      FUN_088be6f4(param_1);
      break;
    case 0xf:
      *(undefined1 *)(param_1 + 0x79) = 0x10;
      FUN_088bf05c(param_1);
      break;
    case 0x10:
      if (*(char *)(param_1 + 0x7b) == '\0') {
        *(undefined1 *)(param_1 + 0x79) = 0xe;
        FUN_088be998(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x11;
        FUN_088be8c0(param_1);
      }
      break;
    case 0x11:
      *(undefined1 *)(param_1 + 0x79) = 0xe;
      FUN_088be998(param_1);
      break;
    case 0x12:
      *(undefined1 *)(param_1 + 0x79) = 0x13;
      FUN_088bfa54(param_1);
      break;
    case 0x13:
      iVar2 = FUN_088bf93c(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x80) = 1;
        iVar2 = FUN_088bf9a0(param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x81) = 1;
          *(undefined1 *)(param_1 + 0x79) = 0x20;
          FUN_088bf534(param_1);
        }
        else {
          *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x81) = 0;
          *(undefined1 *)(param_1 + 0x79) = 0x21;
          FUN_088be418(param_1);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 3;
        FUN_088be564(param_1);
      }
      break;
    case 0x14:
      *(undefined1 *)(param_1 + 0x79) = 0x16;
      FUN_088be998(param_1);
      break;
    case 0x15:
      *(undefined1 *)(param_1 + 0x79) = 0x17;
      FUN_088bead8(param_1);
      break;
    case 0x16:
      *(undefined1 *)(param_1 + 0x79) = 10;
      FUN_088be6f4(param_1);
      break;
    case 0x17:
      *(undefined1 *)(param_1 + 0x79) = 0x18;
      FUN_088bf05c(param_1);
      break;
    case 0x18:
      if (*(char *)(param_1 + 0x7b) == '\0') {
        *(undefined1 *)(param_1 + 0x79) = 0x1f;
        FUN_088be998(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x19;
        FUN_088be8c0(param_1);
      }
      break;
    case 0x19:
      *(undefined1 *)(param_1 + 0x79) = 0x1f;
      FUN_088be998(param_1);
      break;
    case 0x1a:
      iVar2 = FUN_088bf62c(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 0x1b;
        FUN_088be6f4(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x1d;
        FUN_088bfa54(param_1);
      }
      break;
    case 0x1b:
      if ((3300.0 < *(float *)(param_1 + 0x2c)) || (*(float *)(param_1 + 0x2c) < 3160.0)) {
        *(undefined1 *)(param_1 + 0x79) = 0x1c;
        FUN_088bea38(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0x1d;
        FUN_088bfa54(param_1);
      }
      break;
    case 0x1c:
      *(undefined1 *)(param_1 + 0x79) = 0x1d;
      FUN_088bfa54(param_1);
      break;
    case 0x1d:
      if (((*(float *)(param_1 + 0x2c) < 3300.0) && (3160.0 < *(float *)(param_1 + 0x2c))) ||
         (iVar2 = FUN_088bf650(0x4549e000,param_1), iVar2 != 0)) {
        *(undefined1 *)(param_1 + 0x79) = 0x1e;
        FUN_088be6f4(param_1);
      }
      else {
        iVar2 = FUN_088bf93c(param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x80) = 1;
          iVar2 = FUN_088bf9a0(param_1);
          if (iVar2 == 1) {
            *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x81) = 1;
            *(undefined1 *)(param_1 + 0x79) = 0x20;
            FUN_088bf534(param_1);
          }
          else {
            *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x81) = 0;
            *(undefined1 *)(param_1 + 0x79) = 0x21;
            FUN_088be418(param_1);
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x79) = 3;
          FUN_088be564(param_1);
        }
      }
      break;
    case 0x1e:
      *(undefined1 *)(param_1 + 0x79) = 0x1f;
      FUN_088be998(param_1);
      break;
    case 0x1f:
      *(undefined1 *)(param_1 + 0x79) = 10;
      FUN_088be6f4(param_1);
      break;
    case 0x20:
      *(undefined1 *)(param_1 + 0x79) = 0x21;
      FUN_088be418(param_1);
      break;
    case 0x21:
      *(undefined1 *)(param_1 + 0x79) = 0x22;
      FUN_088be4a4(param_1);
      break;
    case 0x22:
      *(undefined1 *)(param_1 + 0x79) = 1;
      FUN_088c189c(param_1);
    }
    return;
  }
  FUN_088bf5f0(param_1);
  return;
}

