// FUN_088792d4 @ 088792d4 (size 724)

void FUN_088792d4(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x80);
  bVar1 = *(byte *)(param_1 + 0x27);
  if (fVar3 < fVar4) {
    fVar3 = DAT_089ef680 + 0.1 + fVar3;
    *(float *)(param_1 + 0x30) = fVar3;
    if (fVar4 <= fVar3) {
      *(float *)(param_1 + 0x30) = fVar4;
    }
  }
  else if ((fVar4 < fVar3) &&
          (fVar3 = fVar3 - (DAT_089ef680 + 0.1), *(float *)(param_1 + 0x30) = fVar3, fVar3 <= fVar4)
          ) {
    *(float *)(param_1 + 0x30) = fVar4;
  }
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0xbcf5c28f;
      fVar3 = *(float *)(param_1 + 0x44);
      if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x74) + 25.0) {
        *(undefined1 *)(param_1 + 0x27) = 1;
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      if (fVar3 < 0.0) {
        fVar3 = -fVar3;
      }
      if (fVar3 < 1.0) {
        FUN_08804094(param_1);
      }
      else {
        FUN_08804000(param_1);
      }
    }
    else if (bVar1 < 2) {
      *(undefined4 *)(param_1 + 0x50) = 0x3dcccccd;
      if (0.0 < *(float *)(param_1 + 0x44)) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      FUN_08804094(param_1);
    }
  }
  else if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0x3cf5c28f;
    fVar3 = *(float *)(param_1 + 0x44);
    if (*(float *)(param_1 + 0x78) - 25.0 < *(float *)(param_1 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x27) = 1;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (fVar3 < 0.0) {
      fVar3 = -fVar3;
    }
    if (fVar3 < 1.0) {
      FUN_08804094(param_1);
    }
    else {
      FUN_08804000(param_1);
    }
  }
  else if (bVar1 < 2) {
    *(undefined4 *)(param_1 + 0x50) = 0xbdcccccd;
    if (*(float *)(param_1 + 0x44) < 0.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    FUN_08804094(param_1);
  }
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    uVar2 = 0xc000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar2 = 0x4000;
    }
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

