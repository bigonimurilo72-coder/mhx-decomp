// FUN_08913dd4 @ 08913dd4 (size 184)

void FUN_08913dd4(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  int local_10;
  
  iVar1 = scePsmfGetPresentationStartTime(param_2,&local_10);
  if (iVar1 == 0) {
    fVar2 = (float)param_3;
    if (param_3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = (fVar2 / 1000.0) * 90000.0;
    if (fVar2 < 2.1474836e+09) {
      iVar1 = (int)fVar2;
    }
    else {
      iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
    }
    *param_4 = local_10 + iVar1;
  }
  return;
}

