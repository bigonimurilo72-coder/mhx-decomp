// FUN_0892f97c @ 0892f97c (size 728)

void FUN_0892f97c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (((830.0 <= *(float *)(DAT_08a27a00 + 0x2c)) && (*(float *)(DAT_08a27a00 + 0x2c) <= 950.0))
       && (150.0 <= *(float *)(DAT_08a27a00 + 0x30))) {
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_088184e0(&DAT_089f2a00,0);
      FUN_0883fe58(DAT_08a27a00,0x4000);
    }
  }
  else if (bVar1 < 2) {
    if (*(uint *)(param_1 + 0x84) < 5) {
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        iVar2 = (int)fVar4;
      }
      else {
        iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + *(uint *)(param_1 + 0x84) * 4 + 0x70) = 0;
        iVar2 = FUN_0880abc0(0x380);
        if (iVar2 == 0) {
          iVar3 = *(int *)(param_1 + 0x84);
          iVar2 = 0;
        }
        else {
          FUN_0880ad38(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089ce4a0;
          iVar3 = *(int *)(param_1 + 0x84);
        }
        *(int *)(param_1 + iVar3 * 4 + 0x70) = iVar2;
        iVar2 = *(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70);
        if (iVar2 != 0) {
          *(char *)(iVar2 + 0x6b) = (char)*(int *)(param_1 + 0x84);
          *(undefined1 *)(*(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70) + 0x68) = 3;
          *(undefined1 *)(*(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70) + 0x69) = 6;
          *(undefined1 *)(*(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70) + 0x6a) = 0;
          *(undefined4 *)(*(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70) + 0x2c) =
               0x44480000;
          *(undefined4 *)(*(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70) + 0x30) =
               0x43870000;
          *(undefined4 *)(*(int *)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x70) + 0x34) = 0;
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        }
        *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      }
    }
    else {
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar2 = (int)fVar4;
    }
    else {
      iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

