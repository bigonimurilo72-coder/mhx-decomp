// FUN_08928aa8 @ 08928aa8 (size 292)

byte FUN_08928aa8(float *param_1,undefined4 param_2,float *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  byte bVar5;
  float fVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  
  fVar6 = param_3[1];
  fVar8 = param_3[2];
  fVar4 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = fVar6;
  param_1[2] = fVar8;
  param_1[3] = fVar4;
  param_1[3] = 1.0;
  FUN_08926644(param_1,param_2,param_1);
  fVar9 = 1.0 / param_1[3];
  fVar6 = *param_1 * fVar9;
  fVar8 = param_1[1] * fVar9;
  fVar4 = param_1[2] * fVar9;
  *param_1 = fVar6;
  param_1[1] = fVar8;
  param_1[2] = fVar4;
  param_1[3] = param_1[3] * fVar9;
  bVar3 = 0;
  if (fVar6 < -1.0) {
    bVar3 = 2;
  }
  bVar2 = 0;
  if (1.0 < fVar8) {
    bVar2 = 4;
  }
  bVar1 = 0;
  if (fVar8 < -1.0) {
    bVar1 = 8;
  }
  bVar7 = 0;
  if (1.0 < fVar4) {
    bVar7 = 0x10;
  }
  bVar5 = 0;
  if (fVar4 < -1.0) {
    bVar5 = 0x20;
  }
  return 1.0 < fVar6 | bVar3 | bVar2 | bVar1 | bVar7 | bVar5;
}

