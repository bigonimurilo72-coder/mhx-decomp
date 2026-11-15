// FUN_08868700 @ 08868700 (size 508)

void FUN_08868700(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if (bVar1 == 0) {
      *(float *)(param_1 + 0x10) = fVar4;
      FUN_08867d98(param_1);
      if (*(float *)(param_1 + 0x48) < 0.0) {
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        FUN_0880701c(param_1,1,1,0x10);
      }
    }
    else {
      *(float *)(param_1 + 0x10) = fVar4;
      FUN_08867d98(param_1);
      iVar2 = FUN_088078bc(param_1);
      if (iVar2 != 0) {
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        FUN_0880701c(param_1,2,0,0x10);
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
    }
  }
  else if (bVar1 < 3) {
    fVar3 = *(float *)(param_1 + 0x44);
    fVar4 = fVar3;
    if (fVar3 < 0.0) {
      fVar4 = -fVar3;
    }
    if (0.1 < fVar4) {
      *(float *)(param_1 + 0x44) = DAT_089ef680 * 0.66 * fVar3;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if ((*(float *)(param_1 + 0x48) != -0.8) &&
       (fVar4 = *(float *)(param_1 + 0x48) - DAT_089ef680 * 0.05, *(float *)(param_1 + 0x48) = fVar4
       , fVar4 < -0.8)) {
      *(undefined4 *)(param_1 + 0x48) = 0xbf4ccccd;
    }
    FUN_08867d98(param_1);
    if ((*(float *)(param_1 + 0x48) == -0.8) && (*(float *)(param_1 + 0x44) == 0.0)) {
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    FUN_08804020(param_1);
  }
  return;
}

