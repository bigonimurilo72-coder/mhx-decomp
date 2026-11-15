// FUN_0889f51c @ 0889f51c (size 512)

void FUN_0889f51c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x25) = 8;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0x41700000;
    iVar3 = FUN_0889d4b0(param_1);
    if (iVar3 == 0) {
      FUN_0889d5dc(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    }
    iVar3 = FUN_0889d52c(param_1);
    if (iVar3 != 0) {
      FUN_0889d5dc(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    }
    iVar3 = FUN_0889d4b0(param_1);
    if (iVar3 == 0) {
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0889d3d0(param_1,*(undefined1 *)(param_1 + 0x72));
      }
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + -1;
    }
  }
  return;
}

