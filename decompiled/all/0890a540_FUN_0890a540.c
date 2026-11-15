// FUN_0890a540 @ 0890a540 (size 360)

undefined4 FUN_0890a540(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_20 [16];
  float local_10 [4];
  
  puVar1 = local_20;
  fVar5 = *param_3;
  fVar6 = *param_4 - fVar5;
  fVar7 = param_3[2];
  fVar4 = param_4[2] - fVar7;
  fVar3 = fVar6 * fVar6 + fVar4 * fVar4;
  fVar8 = fVar5 * fVar6 + fVar7 * fVar4;
  fVar7 = fVar8 * fVar8 - fVar3 * ((fVar5 * fVar5 + fVar7 * fVar7) - param_1 * param_1);
  if ((0.0 <= fVar7) && (fVar3 != 0.0)) {
    fVar7 = SQRT(fVar7);
    iVar2 = 0;
    local_10[0] = (-fVar8 - fVar7) / fVar3;
    local_10[1] = (fVar7 - fVar8) / fVar3;
    do {
      fVar3 = *(float *)(puVar1 + 0x10);
      if ((((0.0 <= fVar3) && (fVar3 <= 1.0)) &&
          (fVar7 = param_3[1] + fVar3 * (param_4[1] - param_3[1]), 0.0 <= fVar7)) &&
         (fVar7 <= param_2)) {
        param_5[1] = fVar7;
        *param_5 = fVar5 + fVar3 * fVar6;
        fVar7 = param_3[2];
        param_5[3] = 1.0;
        param_5[2] = fVar7 + fVar3 * fVar4;
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (iVar2 < 2);
  }
  return 0;
}

