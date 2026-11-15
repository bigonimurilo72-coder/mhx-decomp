// FUN_088f3f74 @ 088f3f74 (size 316)

void FUN_088f3f74(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x27) == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xf,0,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    FUN_0880dbfc(0x41940000,0x418c0000,0xc1940000,0,0,0,param_1,param_1 + 0x2c4);
  }
  else if (*(byte *)(param_1 + 0x27) < 2) {
    FUN_08804020(param_1);
    fVar2 = *(float *)(param_1 + 0x14);
    if (1160.0 < *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 0x44910000;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x88) = 1;
    }
    if (fVar2 < 2.1474836e+09) {
      iVar1 = (int)fVar2;
    }
    else {
      iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x14) = fVar2 - DAT_089ef680;
    if (iVar1 == 0) {
      FUN_08804544(param_1,0x300e3);
      *(undefined4 *)(param_1 + 0x14) = 0x41200000;
    }
  }
  return;
}

