// FUN_0890bfac @ 0890bfac (size 2308)

float FUN_0890bfac(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_60 = *param_1 - *param_3;
  local_5c = param_1[1] - param_3[1];
  local_58 = param_1[2] - param_3[2];
  local_54 = param_1[3] - param_3[3];
  local_50 = *param_2 - *param_1;
  local_4c = param_2[1] - param_1[1];
  local_48 = param_2[2] - param_1[2];
  local_44 = param_2[3] - param_1[3];
  local_40 = *param_4 - *param_3;
  local_3c = param_4[1] - param_3[1];
  local_38 = param_4[2] - param_3[2];
  local_34 = param_4[3] - param_3[3];
  fVar1 = (float)FUN_089264a8(&local_50,&local_50);
  fVar2 = (float)FUN_089264a8(&local_50,&local_40);
  fVar2 = -fVar2;
  fVar3 = (float)FUN_089264a8(&local_40,&local_40);
  fVar4 = (float)FUN_089264a8(&local_60,&local_50);
  fVar5 = (float)FUN_089264a8(&local_60,&local_40);
  fVar5 = -fVar5;
  fVar6 = (float)FUN_089264a8(&local_60,&local_60);
  fVar7 = ABS(fVar1 * fVar3 - fVar2 * fVar2);
  if (1e-05 <= fVar7) {
    fVar8 = fVar2 * fVar5 - fVar3 * fVar4;
    fVar9 = fVar2 * fVar4 - fVar1 * fVar5;
    if (0.0 <= fVar8) {
      if (fVar8 <= fVar7) {
        if (0.0 <= fVar9) {
          if (fVar9 <= fVar7) {
            fVar8 = (1.0 / fVar7) * fVar8;
            fVar10 = (1.0 / fVar7) * fVar9;
            fVar6 = ABS(fVar8 * (fVar1 * fVar8 + fVar2 * fVar10 + fVar4 * 2.0) +
                        fVar10 * (fVar2 * fVar8 + fVar3 * fVar10 + fVar5 * 2.0) + fVar6);
          }
          else {
            fVar2 = fVar2 + fVar4;
            fVar10 = 1.0;
            if (0.0 <= fVar2) {
              fVar8 = 0.0;
              fVar6 = ABS(fVar3 + fVar5 * 2.0 + fVar6);
            }
            else if (fVar1 <= -fVar2) {
              fVar8 = 1.0;
              fVar6 = ABS(fVar1 + fVar3 + fVar6 + (fVar5 + fVar2) * 2.0);
            }
            else {
              fVar8 = -fVar2 / fVar1;
              fVar6 = ABS(fVar8 * fVar2 + fVar3 + fVar5 * 2.0 + fVar6);
            }
          }
        }
        else {
          fVar10 = 0.0;
          if (0.0 <= fVar4) {
            fVar8 = 0.0;
            fVar6 = ABS(fVar6);
          }
          else if (fVar1 <= -fVar4) {
            fVar8 = 1.0;
            fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6);
          }
          else {
            fVar8 = -fVar4 / fVar1;
            fVar6 = ABS(fVar4 * fVar8 + fVar6);
          }
        }
      }
      else if (0.0 <= fVar9) {
        fVar10 = 1.0;
        if (fVar9 <= fVar7) {
          fVar2 = fVar2 + fVar5;
          fVar8 = 1.0;
          if (0.0 <= fVar2) {
            fVar10 = 0.0;
            fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6);
          }
          else if (fVar3 <= -fVar2) {
            fVar6 = ABS(fVar1 + fVar3 + fVar6 + (fVar4 + fVar2) * 2.0);
          }
          else {
            fVar10 = -fVar2 / fVar3;
            fVar6 = ABS(fVar10 * fVar2 + fVar1 + fVar4 * 2.0 + fVar6);
          }
        }
        else {
          fVar7 = fVar2 + fVar4;
          if (-fVar7 <= fVar1) {
            if (0.0 <= fVar7) {
              fVar8 = 0.0;
              fVar6 = ABS(fVar3 + fVar5 * 2.0 + fVar6);
            }
            else {
              fVar8 = -fVar7 / fVar1;
              fVar6 = ABS(fVar8 * fVar7 + fVar3 + fVar5 * 2.0 + fVar6);
            }
          }
          else {
            fVar2 = fVar2 + fVar5;
            fVar8 = 1.0;
            if (0.0 <= fVar2) {
              fVar10 = 0.0;
              fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6);
            }
            else if (fVar3 <= -fVar2) {
              fVar6 = ABS(fVar1 + fVar3 + fVar6 + (fVar4 + fVar2) * 2.0);
            }
            else {
              fVar10 = -fVar2 / fVar3;
              fVar6 = ABS(fVar10 * fVar2 + fVar1 + fVar4 * 2.0 + fVar6);
            }
          }
        }
      }
      else if (-fVar4 < fVar1) {
        fVar10 = 0.0;
        if (0.0 <= fVar4) {
          fVar8 = 0.0;
          fVar6 = ABS(fVar6);
        }
        else {
          fVar8 = -fVar4 / fVar1;
          fVar6 = ABS(fVar4 * fVar8 + fVar6);
        }
      }
      else {
        fVar2 = fVar2 + fVar5;
        fVar8 = 1.0;
        if (0.0 <= fVar2) {
          fVar10 = 0.0;
          fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6);
        }
        else if (fVar3 <= -fVar2) {
          fVar10 = 1.0;
          fVar6 = ABS(fVar1 + fVar3 + fVar6 + (fVar4 + fVar2) * 2.0);
        }
        else {
          fVar10 = -fVar2 / fVar3;
          fVar6 = ABS(fVar10 * fVar2 + fVar1 + fVar4 * 2.0 + fVar6);
        }
      }
    }
    else if (0.0 <= fVar9) {
      if (fVar9 <= fVar7) {
        fVar8 = 0.0;
        if (0.0 <= fVar5) {
          fVar10 = 0.0;
          fVar6 = ABS(fVar6);
        }
        else if (fVar3 <= -fVar5) {
          fVar10 = 1.0;
          fVar6 = ABS(fVar3 + fVar5 * 2.0 + fVar6);
        }
        else {
          fVar10 = -fVar5 / fVar3;
          fVar6 = ABS(fVar5 * fVar10 + fVar6);
        }
      }
      else {
        fVar2 = fVar2 + fVar4;
        if (fVar2 < 0.0) {
          fVar10 = 1.0;
          if (fVar1 <= -fVar2) {
            fVar8 = 1.0;
            fVar6 = ABS(fVar1 + fVar3 + fVar6 + (fVar5 + fVar2) * 2.0);
          }
          else {
            fVar8 = -fVar2 / fVar1;
            fVar6 = ABS(fVar8 * fVar2 + fVar3 + fVar5 * 2.0 + fVar6);
          }
        }
        else {
          fVar8 = 0.0;
          if (0.0 <= fVar5) {
            fVar10 = 0.0;
            fVar6 = ABS(fVar6);
          }
          else if (fVar3 <= -fVar5) {
            fVar10 = 1.0;
            fVar6 = ABS(fVar3 + fVar5 * 2.0 + fVar6);
          }
          else {
            fVar10 = -fVar5 / fVar3;
            fVar6 = ABS(fVar5 * fVar10 + fVar6);
          }
        }
      }
    }
    else if (fVar4 < 0.0) {
      fVar10 = 0.0;
      if (fVar1 <= -fVar4) {
        fVar8 = 1.0;
        fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6);
      }
      else {
        fVar8 = -fVar4 / fVar1;
        fVar6 = ABS(fVar4 * fVar8 + fVar6);
      }
    }
    else {
      fVar8 = 0.0;
      if (0.0 <= fVar5) {
        fVar10 = 0.0;
        fVar6 = ABS(fVar6);
      }
      else if (fVar3 <= -fVar5) {
        fVar10 = 1.0;
        fVar6 = ABS(fVar3 + fVar5 * 2.0 + fVar6);
      }
      else {
        fVar10 = -fVar5 / fVar3;
        fVar6 = ABS(fVar5 * fVar10 + fVar6);
      }
    }
  }
  else if (0.0 < fVar2) {
    if (0.0 <= fVar4) {
      fVar8 = 0.0;
      fVar10 = 0.0;
      fVar6 = ABS(fVar6);
    }
    else if (-fVar4 <= fVar1) {
      fVar8 = -fVar4 / fVar1;
      fVar10 = 0.0;
      fVar6 = ABS(fVar4 * fVar8 + fVar6);
    }
    else {
      fVar8 = 1.0;
      if (fVar2 <= -(fVar1 + fVar4)) {
        fVar10 = 1.0;
        fVar6 = ABS(fVar1 + fVar3 + fVar6 + (fVar2 + fVar4 + fVar5) * 2.0);
      }
      else {
        fVar10 = -(fVar1 + fVar4) / fVar2;
        fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6 + fVar10 * (fVar3 * fVar10 + (fVar2 + fVar5) * 2.0))
        ;
      }
    }
  }
  else {
    fVar10 = -fVar4;
    if (fVar1 <= fVar10) {
      fVar10 = 0.0;
      fVar8 = 1.0;
      fVar6 = ABS(fVar1 + fVar4 * 2.0 + fVar6);
    }
    else if (fVar4 <= 0.0) {
      fVar8 = fVar10 / fVar1;
      fVar10 = 0.0;
      fVar6 = ABS(fVar4 * fVar8 + fVar6);
    }
    else {
      fVar8 = 0.0;
      if (-fVar2 <= fVar4) {
        fVar10 = 1.0;
        fVar6 = ABS(fVar3 + fVar5 * 2.0 + fVar6);
      }
      else {
        fVar10 = fVar10 / fVar2;
        fVar6 = ABS(fVar6 + fVar10 * (fVar5 * 2.0 + fVar3 * fVar10));
      }
    }
  }
  if (param_5 != (float *)0x0) {
    *param_5 = fVar8;
  }
  if (param_6 != (float *)0x0) {
    *param_6 = fVar10;
  }
  return fVar6;
}

