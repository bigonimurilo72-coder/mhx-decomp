// FUN_088cb528 @ 088cb528 (size 876)

void FUN_088cb528(int param_1)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  
  if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
    switch(*(undefined1 *)(param_1 + 0x79)) {
    case 0:
    case 1:
      *(undefined1 *)(param_1 + 0x79) = 2;
      FUN_088c6774(param_1);
      break;
    case 2:
      *(undefined1 *)(param_1 + 0x79) = 3;
      FUN_088c9818(param_1);
      break;
    case 3:
      iVar2 = *(int *)(param_1 + 0xa8);
      if (((iVar2 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar2 + 8))) ||
         (*(char *)(iVar2 + 0x81) == '\0')) {
        *(undefined1 *)(param_1 + 0x79) = 5;
        FUN_088c6808(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 4;
        FUN_088c738c(param_1);
      }
      break;
    case 4:
      *(undefined1 *)(param_1 + 0x79) = 5;
      FUN_088c6808(param_1);
      break;
    case 5:
      fVar3 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      if (fVar3 < 0.0) {
        fVar3 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
      }
      if (80.0 < fVar3) {
        *(undefined1 *)(param_1 + 0x79) = 0xe;
        FUN_088c753c(param_1);
      }
      else {
        iVar2 = FUN_088c745c(param_1);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 0x79) = 7;
          FUN_088c6c64(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x79) = 6;
          FUN_088c69d0(param_1);
        }
      }
      break;
    case 6:
    case 7:
      iVar2 = FUN_088c7408(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 8;
        FUN_088c6998(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 9;
        FUN_088c753c(param_1);
      }
      break;
    case 8:
      *(undefined1 *)(param_1 + 0x79) = 9;
      FUN_088c753c(param_1);
      break;
    case 9:
      *(undefined1 *)(param_1 + 0x79) = 10;
      FUN_088c6998(param_1);
      break;
    case 10:
      iVar2 = FUN_088c745c(param_1);
      if (iVar2 == 1) {
        *(undefined1 *)(param_1 + 0x79) = 0xc;
        FUN_088c6a94(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x79) = 0xb;
        FUN_088c6bd4(param_1);
      }
      break;
    case 0xb:
    case 0xc:
      *(undefined1 *)(param_1 + 0x79) = 0xd;
      FUN_088c6998(param_1);
      break;
    case 0xd:
    case 0xf:
      uVar1 = *(ushort *)(param_1 + 0x314);
      iVar2 = (uint)*(ushort *)(param_1 + 0x7c) - (uint)uVar1;
      if (iVar2 < 0) {
        iVar2 = (uint)uVar1 - (uint)*(ushort *)(param_1 + 0x7c);
      }
      if (iVar2 < 4) {
        *(undefined1 *)(param_1 + 0x79) = 5;
        FUN_088c6808(param_1);
      }
      else {
        *(ushort *)(param_1 + 0x7c) = uVar1;
        iVar2 = *(int *)(param_1 + 0xa8);
        if ((iVar2 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8))) {
          if (*(char *)(iVar2 + 0x83) == '\0') {
            *(undefined1 *)(iVar2 + 0x80) = 2;
            iVar2 = *(int *)(param_1 + 0xa8);
            if (*(ushort *)(iVar2 + 0x314) < 0x18) {
              *(undefined1 *)(iVar2 + 0x81) = 1;
              *(undefined1 *)(param_1 + 0x79) = 0x10;
              FUN_088c73ac(param_1);
            }
            else {
              *(undefined1 *)(iVar2 + 0x81) = 0;
              *(undefined1 *)(param_1 + 0x79) = 1;
              FUN_088c66c4(param_1,0);
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x7b) = 1;
            *(undefined1 *)(param_1 + 0x79) = 5;
            FUN_088c6808(param_1);
          }
        }
      }
      break;
    case 0xe:
      *(undefined1 *)(param_1 + 0x79) = 0xf;
      FUN_088c6808(param_1);
      break;
    case 0x10:
      *(undefined1 *)(param_1 + 0x79) = 1;
      FUN_088c66c4(param_1,0);
    }
    return;
  }
  FUN_088c73cc(param_1);
  return;
}

