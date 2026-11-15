// FUN_0890b1dc @ 0890b1dc (size 328)

undefined4 FUN_0890b1dc(float param_1,float *param_2,float *param_3,float *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_20 [16];
  float local_10 [4];
  
  puVar1 = local_20;
  fVar4 = *param_2;
  fVar8 = param_2[2];
  fVar5 = *param_3 - fVar4;
  fVar6 = param_3[1];
  fVar3 = param_3[2] - fVar8;
  fVar9 = param_2[1];
  fVar10 = fVar5 * fVar5 + fVar3 * fVar3;
  fVar7 = fVar4 * fVar5 + fVar8 * fVar3;
  fVar8 = fVar7 * fVar7 - fVar10 * ((fVar4 * fVar4 + fVar8 * fVar8) - param_1 * param_1);
  if ((0.0 <= fVar8) && (fVar10 != 0.0)) {
    fVar8 = SQRT(fVar8);
    iVar2 = 0;
    local_10[0] = (-fVar7 - fVar8) / fVar10;
    local_10[1] = (fVar8 - fVar7) / fVar10;
    do {
      fVar7 = *(float *)(puVar1 + 0x10);
      if ((0.0 <= fVar7) && (fVar7 <= 1.0)) {
        *param_4 = fVar4 + fVar7 * fVar5;
        param_4[1] = param_2[1] + fVar7 * (fVar6 - fVar9);
        fVar4 = param_2[2];
        param_4[3] = 1.0;
        param_4[2] = fVar4 + fVar7 * fVar3;
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (iVar2 < 2);
  }
  return 0;
}

