// FUN_088063b0 @ 088063b0 (size 740)

void FUN_088063b0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = param_1[0x14];
  *(undefined1 *)(param_1 + 6) = 0;
  fVar2 = param_1[0x15];
  fVar3 = param_1[0x16];
  fVar1 = param_1[0x17];
  if (param_1[0x10] != fVar7) {
    fVar6 = *param_1 - param_1[0x1a];
    *(undefined1 *)(param_1 + 6) = 1;
    if (fVar6 < fVar7) {
      param_1[0x10] = fVar6 + param_1[0x18];
      if (fVar7 <= fVar6 + param_1[0x18]) {
        param_1[0x10] = fVar7;
      }
    }
    else {
      fVar5 = *(float *)((int)param_1[0x38] + 0x2c);
      fVar4 = fVar5 - param_1[0x1a];
      if (fVar4 < fVar6) {
        fVar5 = fVar5 - *(float *)((int)param_1[0x38] + 0x38);
        if (0.0 < fVar5) {
          fVar5 = 0.0;
        }
        fVar6 = (fVar5 + fVar6) - param_1[0x18];
        param_1[0x10] = fVar6;
        if (fVar6 <= fVar4) {
          param_1[0x10] = fVar7;
        }
      }
      else {
        param_1[0x10] = fVar7;
      }
    }
  }
  if (param_1[0x11] == fVar2) {
    fVar2 = param_1[0x12];
  }
  else {
    fVar7 = param_1[1] - param_1[0x1b];
    *(undefined1 *)(param_1 + 6) = 1;
    if (fVar7 < fVar2) {
      param_1[0x11] = fVar7 + param_1[0x19];
      if (fVar2 <= fVar7 + param_1[0x19]) {
        param_1[0x11] = fVar2;
      }
    }
    else {
      fVar6 = *(float *)((int)param_1[0x38] + 0x30);
      fVar5 = (fVar6 + param_1[0xf]) - param_1[0x1b];
      if (fVar5 < fVar7) {
        fVar6 = fVar6 - *(float *)((int)param_1[0x38] + 0x3c);
        if (0.0 < fVar6) {
          fVar6 = 0.0;
        }
        fVar7 = (fVar6 + fVar7) - param_1[0x19];
        param_1[0x11] = fVar7;
        if (fVar7 <= fVar5) {
          param_1[0x11] = fVar2;
        }
      }
      else {
        param_1[0x11] = fVar2;
      }
    }
    fVar2 = param_1[0x12];
  }
  if (fVar2 == fVar3) {
    fVar2 = param_1[0x13];
  }
  else {
    fVar2 = *param_1 + param_1[0x1a];
    *(undefined1 *)(param_1 + 6) = 1;
    if (fVar3 < fVar2) {
      param_1[0x12] = fVar2 - param_1[0x18];
      if (fVar2 - param_1[0x18] <= fVar3) {
        param_1[0x12] = fVar3;
      }
    }
    else {
      fVar7 = *(float *)((int)param_1[0x38] + 0x2c);
      fVar6 = fVar7 + param_1[0x1a];
      if (fVar2 < fVar6) {
        fVar7 = fVar7 - *(float *)((int)param_1[0x38] + 0x38);
        if (fVar7 < 0.0) {
          fVar7 = 0.0;
        }
        fVar2 = fVar7 + fVar2 + param_1[0x18];
        param_1[0x12] = fVar2;
        if (fVar6 <= fVar2) {
          param_1[0x12] = fVar3;
        }
      }
      else {
        param_1[0x12] = fVar3;
      }
    }
    fVar2 = param_1[0x13];
  }
  if (fVar2 != fVar1) {
    fVar2 = param_1[1] + param_1[0x1b];
    *(undefined1 *)(param_1 + 6) = 1;
    if (fVar1 < fVar2) {
      param_1[0x13] = fVar2 - param_1[0x19];
      if (fVar2 - param_1[0x19] <= fVar1) {
        param_1[0x13] = fVar1;
        return;
      }
    }
    else {
      fVar3 = *(float *)((int)param_1[0x38] + 0x30);
      fVar7 = fVar3 + param_1[0xf] + param_1[0x1b];
      if (fVar2 < fVar7) {
        fVar3 = fVar3 - *(float *)((int)param_1[0x38] + 0x3c);
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        fVar2 = fVar3 + fVar2 + param_1[0x19];
        param_1[0x13] = fVar2;
        if (fVar7 <= fVar2) {
          param_1[0x13] = fVar1;
          return;
        }
      }
      else {
        param_1[0x13] = fVar1;
      }
    }
  }
  return;
}

