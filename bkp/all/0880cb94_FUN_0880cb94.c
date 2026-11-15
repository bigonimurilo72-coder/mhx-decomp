// FUN_0880cb94 @ 0880cb94 (size 92)

void FUN_0880cb94(undefined4 param_1,ushort *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (((*param_2 & 4) == 0) && ((char)param_2[0x9c] != '\0')) {
    fVar2 = *param_3;
    fVar1 = (float)FUN_0880e274();
    *param_3 = fVar2 + fVar1 * DAT_089ef680;
  }
  return;
}

