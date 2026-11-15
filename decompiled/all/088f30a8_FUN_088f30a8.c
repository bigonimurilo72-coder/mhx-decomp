// FUN_088f30a8 @ 088f30a8 (size 608)

void FUN_088f30a8(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (DAT_08a3240a == DAT_08a32408) {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
        *(undefined1 *)(param_1 + 0x27) = 2;
        *(undefined4 *)(param_1 + 0x10) = 0x42480000;
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,1);
        FUN_0894cf58(0xa6,param_1 + 0x2c);
        FUN_08804544(param_1,0x300e2);
      }
    }
    else if (bVar1 == 2) {
      fVar3 = *(float *)(param_1 + 0x10);
      if (fVar3 < 2.1474836e+09) {
        iVar2 = (int)fVar3;
      }
      else {
        iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar3 - DAT_089ef680;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x27) = 3;
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_0880701c(param_1,0xf,0,0x10);
      }
    }
    else if (bVar1 == 3) {
      FUN_08804020(param_1);
      if (1160.0 < *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x30) = 0x44910000;
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      }
      fVar3 = *(float *)(param_1 + 0x14);
      if (fVar3 < 2.1474836e+09) {
        iVar2 = (int)fVar3;
      }
      else {
        iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
      }
      *(float *)(param_1 + 0x14) = fVar3 - DAT_089ef680;
      if (iVar2 == 0) {
        FUN_08804544(param_1,0x300e3);
        *(undefined4 *)(param_1 + 0x14) = 0x41000000;
      }
    }
    else if (bVar1 == 4) {
      FUN_0883fe98(DAT_08a27a00);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else if ((DAT_08a27858 & 2) != 0) {
      *(byte *)(param_1 + 0x27) = bVar1 + 1;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
    }
  }
  return;
}

