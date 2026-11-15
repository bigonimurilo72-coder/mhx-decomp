// FUN_0880e2cc @ 0880e2cc (size 380)

undefined4 FUN_0880e2cc(int param_1,ushort *param_2,float *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_08a2784c == '\x02') {
    if (param_2 == (ushort *)0x0) {
      if (0.0 < *(float *)(param_1 + 0x48)) {
        return 0;
      }
      fVar6 = *param_3;
      fVar5 = param_3[1];
    }
    else {
      uVar1 = *param_2;
      if ((uVar1 & 8) != 0) {
        return 0;
      }
      if ((uVar1 & 4) == 0) {
        fVar6 = *param_3;
      }
      else {
        if (0.0 < *(float *)(param_1 + 0x48)) {
          return 0;
        }
        fVar6 = *param_3;
      }
      fVar6 = fVar6 + *(float *)(param_2 + 0x10);
      if ((uVar1 & 2) == 0) {
        fVar5 = param_3[1] + *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0xc);
      }
      else {
        fVar5 = (param_3[1] + *(float *)(param_2 + 0x12)) - *(float *)(param_2 + 4);
      }
    }
    iVar4 = 0;
    iVar3 = 0;
    do {
      if ((((float)(&DAT_089aa820)[iVar3] <= fVar6) && (fVar6 <= *(float *)(iVar3 * 4 + 0x89aa824)))
         && (fVar5 <= 170.0)) {
        uVar2 = 1;
        if (fVar5 <= 165.0) {
          uVar2 = 3;
        }
        return uVar2;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar4 * 2;
    } while (iVar4 < 3);
  }
  return 0;
}

