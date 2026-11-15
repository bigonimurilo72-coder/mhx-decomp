// FUN_089054c0 @ 089054c0 (size 276)

undefined4 FUN_089054c0(int *param_1,float *param_2,int *param_3,int *param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  pfVar1 = (float *)*param_1;
  if (pfVar1 == (float *)0x0) {
    return 0;
  }
  fVar7 = pfVar1[1];
  fVar8 = pfVar1[2];
  fVar4 = (float)(int)pfVar1[6];
  if ((int)pfVar1[6] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)(int)pfVar1[7];
  if ((int)pfVar1[7] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)(int)pfVar1[8];
  if ((int)pfVar1[8] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  *param_3 = (int)((*param_2 - *pfVar1) / fVar4);
  *param_4 = (int)((fVar2 - fVar7) / fVar5);
  *param_5 = (int)((fVar3 - fVar8) / fVar6);
  return 1;
}

