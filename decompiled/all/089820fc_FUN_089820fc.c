// FUN_089820fc @ 089820fc (size 344)

undefined4 * FUN_089820fc(undefined4 *param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar9 = param_2[2];
  fVar7 = *param_2;
  fVar8 = param_2[3] + param_2[3];
  fVar4 = fVar9 + fVar9;
  fVar6 = param_2[1];
  fVar11 = -(fVar4 * fVar7 - fVar8 * fVar6);
  if ((0.99995 < fVar11) || (fVar11 < -0.99995)) {
    uVar1 = FUN_08988358(-((fVar6 + fVar6) * fVar9 - fVar8 * fVar7),
                         (1.0 - (fVar7 + fVar7) * fVar7) - fVar4 * fVar9);
    uVar2 = FUN_08988220(fVar11);
    uVar3 = 0;
    *param_1 = uVar1;
  }
  else {
    fVar5 = (fVar6 + fVar6) * fVar6;
    fVar10 = (fVar7 + fVar7) * fVar6 + fVar8 * fVar9;
    uVar1 = FUN_08988358((fVar6 + fVar6) * fVar9 + fVar8 * fVar7,
                         (1.0 - (fVar7 + fVar7) * fVar7) - fVar5);
    uVar2 = FUN_08988220(fVar11);
    uVar3 = FUN_08988358(fVar10,(1.0 - fVar5) - fVar4 * fVar9);
    *param_1 = uVar1;
  }
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = 0;
  return param_1;
}

