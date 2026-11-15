// FUN_08805448 @ 08805448 (size 496)

uint FUN_08805448(float *param_1,float *param_2)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_2 - *param_1;
  fVar6 = param_2[1] - param_1[1];
  fVar4 = fVar5;
  if (fVar5 < 0.0) {
    fVar4 = -fVar5;
  }
  fVar3 = fVar6;
  if (fVar6 < 0.0) {
    fVar3 = -fVar6;
  }
  if (fVar4 == 0.0) {
    bVar1 = true;
    uVar2 = 0;
  }
  else if (fVar3 == 0.0) {
    bVar1 = false;
    uVar2 = 0;
  }
  else if (fVar3 < fVar4) {
    bVar1 = false;
    uVar2 = (int)((fVar3 / fVar4) * 8192.0) & 0xffff;
  }
  else {
    bVar1 = true;
    uVar2 = (int)((fVar4 / fVar3) * 8192.0) & 0xffff;
  }
  if (fVar5 < 0.0) {
    if (0.0 < fVar6) {
      if (!bVar1) {
        uVar2 = 0x4000 - uVar2 & 0xffff;
      }
    }
    else if (bVar1) {
      uVar2 = 0x8000 - uVar2 & 0xffff;
    }
    else {
      uVar2 = uVar2 + 0x4000 & 0xffff;
    }
    return uVar2;
  }
  if (fVar6 < 0.0) {
    if (bVar1) {
      uVar2 = uVar2 + 0x8000;
    }
    else {
      uVar2 = 0xc000 - uVar2;
    }
  }
  else if (bVar1) {
    uVar2 = -uVar2;
  }
  else {
    uVar2 = uVar2 + 0xc000;
  }
  return uVar2 & 0xffff;
}

