// FUN_088c8930 @ 088c8930 (size 192)

void FUN_088c8930(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(float *)(param_1 + 0x44) =
       *(float *)(param_1 + 0x44) - (*(float *)(param_1 + 0x44) * DAT_089ef680) / 30.0;
  *(float *)(param_1 + 0x48) =
       *(float *)(param_1 + 0x48) - (*(float *)(param_1 + 0x48) * DAT_089ef680) / 30.0;
  FUN_08926514(0x3dcccccd,*(undefined2 *)(param_1 + 0x74),param_1 + 0x50);
  FUN_088041b4(param_1);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  if (1.5 < fVar1) {
    fVar1 = 1.5 / fVar1;
    *(float *)(param_1 + 0x44) = fVar2 * fVar1;
    *(float *)(param_1 + 0x48) = fVar3 * fVar1;
  }
  return;
}

