// FUN_0885cfd0 @ 0885cfd0 (size 140)

undefined4 FUN_0885cfd0(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x27) == '\x02') {
    fVar2 = *(float *)(param_1 + 0x2c);
    fVar4 = **(float **)(param_1 + 0x20);
    fVar3 = fVar4 - fVar2;
    if (fVar3 < 0.0) {
      fVar3 = fVar2 - fVar4;
    }
    uVar1 = 0xc000;
    if (100.0 < fVar3) {
      if (fVar2 < fVar4) {
        uVar1 = 0x4000;
      }
      return uVar1;
    }
  }
  uVar1 = FUN_088058ac();
  return uVar1;
}

