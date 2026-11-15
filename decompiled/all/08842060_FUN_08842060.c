// FUN_08842060 @ 08842060 (size 376)

void FUN_08842060(int param_1)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)(param_1 + 0x24) != '\x01') {
    return;
  }
  fVar7 = DAT_08a2789c + 2.0;
  fVar5 = DAT_08a278a0 - 25.0;
  fVar6 = DAT_08a278a4 - 10.0;
  fVar3 = DAT_08a278a8 + 10.0;
  fVar4 = *(float *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x364) == 0) {
    if (fVar6 < fVar4) {
      *(float *)(param_1 + 0x2c) = fVar6;
      fVar4 = fVar6;
    }
    if (fVar3 <= fVar4) {
      fVar4 = *(float *)(param_1 + 0x30);
      goto LAB_08842134;
    }
    *(float *)(param_1 + 0x2c) = fVar3;
  }
  else {
    if (fVar6 < fVar4) {
      *(float *)(param_1 + 0x2c) = fVar6;
      *(float *)(*(int *)(param_1 + 0x364) + 0x2c) = fVar6;
      fVar4 = *(float *)(param_1 + 0x2c);
    }
    if (fVar3 <= fVar4) {
      fVar4 = *(float *)(param_1 + 0x30);
      goto LAB_08842134;
    }
    *(float *)(param_1 + 0x2c) = fVar3;
    *(float *)(*(int *)(param_1 + 0x364) + 0x2c) = fVar3;
  }
  fVar4 = *(float *)(param_1 + 0x30);
LAB_08842134:
  if (fVar7 < fVar4) {
    *(float *)(param_1 + 0x30) = fVar7;
  }
  if (*(float *)(param_1 + 0x30) < fVar5) {
    FUN_08840538(param_1);
  }
  iVar2 = FUN_08840a78(param_1);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x364) == 0)) {
    uVar1 = *(ushort *)(param_1 + 0x23a) | *(ushort *)(param_1 + 0x276) |
            *(ushort *)(param_1 + 0x1c2) | *(ushort *)(param_1 + 0x1fe);
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x10) != 0) {
        FUN_08840420(param_1,8,0);
      }
    }
    else {
      FUN_08840538(param_1);
    }
  }
  return;
}

