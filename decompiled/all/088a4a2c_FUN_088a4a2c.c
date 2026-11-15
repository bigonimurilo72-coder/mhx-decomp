// FUN_088a4a2c @ 088a4a2c (size 436)

void FUN_088a4a2c(int param_1,byte param_2)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  bVar1 = 8 < *(ushort *)(param_1 + 0x314);
  if (DAT_08a27852 == '\0') {
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0x41700000;
    }
  }
  else if (bVar1) {
    *(undefined4 *)(param_1 + 0x14) = 0x41700000;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  if (param_2 == 0) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 0xf) < 7) {
      *(undefined1 *)(param_1 + 0x78) = 0;
    }
    else if ((uVar2 & 0xf) < 0xe) {
      *(undefined1 *)(param_1 + 0x78) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 2;
    }
    FUN_0880701c(param_1,0x18,1,0x10);
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else if (param_2 < 2) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,1,0,0x10);
    fVar5 = *(float *)(param_1 + 0x30);
    fVar3 = *(float *)(param_1 + 0xa8) + 53.0;
    fVar4 = fVar5 - fVar3;
    *(undefined1 *)(param_1 + 0xe4) = 0;
    if (fVar4 < 0.0) {
      fVar4 = fVar3 - fVar5;
    }
    if (fVar4 < 0.1) {
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else if (fVar3 < fVar5) {
      *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(undefined1 *)(param_1 + 0x26) = 5;
    }
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

