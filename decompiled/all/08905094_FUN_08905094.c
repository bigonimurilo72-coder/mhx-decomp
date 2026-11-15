// FUN_08905094 @ 08905094 (size 396)

undefined4 FUN_08905094(int *param_1,float *param_2,int *param_3,int *param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pfVar1 = (float *)*param_1;
  if ((((pfVar1 != (float *)0x0) && (*param_2 <= pfVar1[3])) && (param_2[1] <= pfVar1[4])) &&
     (param_2[2] <= pfVar1[5])) {
    fVar6 = *param_2 - *pfVar1;
    fVar2 = param_2[1] - pfVar1[1];
    fVar7 = param_2[2] - pfVar1[2];
    if (((0.0 <= fVar6) && (0.0 <= fVar2)) && (0.0 <= fVar7)) {
      fVar3 = (float)(int)pfVar1[6];
      if ((int)pfVar1[6] < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar4 = (float)(int)pfVar1[7];
      if ((int)pfVar1[7] < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar5 = (float)(int)pfVar1[8];
      if ((int)pfVar1[8] < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      *param_3 = (int)(fVar6 / fVar3);
      *param_4 = (int)(fVar2 / fVar4);
      *param_5 = (int)(fVar7 / fVar5);
      return 1;
    }
  }
  return 0;
}

