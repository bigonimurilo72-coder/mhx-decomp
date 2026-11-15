// FUN_088434ac @ 088434ac (size 192)

void FUN_088434ac(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(float *)(param_1 + 0x44) =
       *(float *)(param_1 + 0x44) - (*(float *)(param_1 + 0x44) * DAT_089ef680) / 30.0;
  *(float *)(param_1 + 0x48) =
       *(float *)(param_1 + 0x48) - (*(float *)(param_1 + 0x48) * DAT_089ef680) / 30.0;
  FUN_08926514(0x3e4ccccd,*(undefined2 *)(param_1 + 0x7a),param_1 + 0x50);
  FUN_088041b4(param_1);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  if (3.0 < fVar1) {
    fVar1 = 3.0 / fVar1;
    *(float *)(param_1 + 0x44) = fVar2 * fVar1;
    *(float *)(param_1 + 0x48) = fVar3 * fVar1;
  }
  return;
}

