// FUN_088fbafc @ 088fbafc (size 220)

bool FUN_088fbafc(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = *(float *)(param_1 + 0x2c);
  fVar9 = *(float *)(param_1 + 0x8c);
  fVar7 = *(float *)(param_1 + 0x30);
  fVar10 = *(float *)(param_1 + 0x88);
  fVar5 = *(float *)(param_1 + 0x94);
  fVar8 = fVar7 + *(float *)(param_1 + 0x9c);
  bVar1 = fVar9 <= fVar11 + *(float *)(param_1 + 0x98) + 5.0;
  fVar6 = *(float *)(param_1 + 0x90);
  if (bVar1) {
    *(float *)(param_1 + 0x98) = (fVar9 - fVar11) - 6.0;
  }
  bVar3 = (fVar11 + *(float *)(param_1 + 0x98)) - 5.0 <= fVar10;
  if (bVar3) {
    *(float *)(param_1 + 0x98) = (fVar10 - fVar11) + 6.0;
  }
  bVar2 = fVar5 <= fVar8 + 5.0;
  if (bVar2) {
    fVar8 = (fVar5 - fVar7) - 6.0;
    *(float *)(param_1 + 0x9c) = fVar8;
    fVar8 = fVar7 + fVar8;
  }
  bVar4 = fVar8 - 5.0 <= fVar6;
  if (bVar4) {
    *(float *)(param_1 + 0x9c) = (fVar6 - fVar7) + 6.0;
  }
  return !bVar4 && (!bVar2 && (!bVar3 && !bVar1));
}

