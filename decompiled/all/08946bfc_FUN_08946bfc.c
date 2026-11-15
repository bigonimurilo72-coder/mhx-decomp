// FUN_08946bfc @ 08946bfc (size 360)

void FUN_08946bfc(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  uVar3 = (uint)*(byte *)(DAT_08a27a00 + 0x328);
  fVar5 = *(float *)(DAT_08a27a00 + uVar3 * 4 + 0x32c);
  if (DAT_08a27851 == '\x01') {
    if (uVar3 == 1) {
      bVar2 = 0x20;
    }
    else {
      bVar2 = *(byte *)(DAT_08a27a00 + 0x360);
    }
  }
  else {
    bVar2 = *(byte *)(DAT_08a27a00 + 0x360);
  }
  if ((fVar5 < 0.0) || ((float)bVar2 <= fVar5)) {
    if (DAT_08a27851 == '\x01') {
      return;
    }
    uVar3 = 0xff;
    fVar5 = 28.0;
    uVar1 = 0;
    iVar4 = DAT_08a27a00;
    do {
      fVar6 = *(float *)(iVar4 + 0x32c);
      if ((0.0 <= fVar6) && (fVar6 < fVar5)) {
        uVar3 = uVar1 & 0xff;
        fVar5 = fVar6;
      }
      uVar1 = uVar1 + 1;
      iVar4 = iVar4 + 4;
    } while ((int)uVar1 < 9);
    if (uVar3 == 0xff) {
      return;
    }
  }
  iVar4 = DAT_08a27a00 + uVar3 * 4;
  *(float *)(iVar4 + 0x32c) = *(float *)(iVar4 + 0x32c) + (float)param_2;
  iVar4 = DAT_08a27a00 + uVar3 * 4;
  if ((float)bVar2 < *(float *)(iVar4 + 0x32c)) {
    *(float *)(iVar4 + 0x32c) = (float)bVar2;
  }
  if (DAT_08a27851 != '\x01') {
    if (uVar3 != *(byte *)(DAT_08a27a00 + 0x328)) {
      FUN_089165dc(&DAT_089f22e0,0xb);
    }
    return;
  }
  FUN_089165dc(&DAT_089f22e0,0xb);
  return;
}

