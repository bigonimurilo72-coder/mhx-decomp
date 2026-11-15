// FUN_0885a9f0 @ 0885a9f0 (size 392)

void FUN_0885a9f0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0xbf4ccccd;
  }
  iVar1 = FUN_0885ac50(param_1);
  if (iVar1 == 0) {
    fVar3 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
    fVar2 = *(float *)(param_1 + 0x44);
    if (0.0 < fVar3) {
      if (10.0 < fVar3) {
        fVar3 = 10.0;
      }
      *(float *)(param_1 + 0x50) = ((10.0 - fVar3) * (10.0 - fVar3)) / 500.0 + 0.05;
    }
    else {
      if (fVar3 < -10.0) {
        fVar3 = -10.0;
      }
      *(float *)(param_1 + 0x50) = -0.05 - ((-10.0 - fVar3) * (-10.0 - fVar3)) / 500.0;
    }
    if (2.0 < fVar2) {
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
      fVar2 = 2.0;
    }
    if (fVar2 < -2.0) {
      *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
    }
    FUN_08804094(param_1);
    if (*(float *)(param_1 + 0x48) < -0.1) {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.01;
    }
    FUN_08804020(param_1);
    if (*(char *)(param_1 + 799) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    FUN_0885abe0(param_1);
  }
  return;
}

