// FUN_089308cc @ 089308cc (size 724)

void FUN_089308cc(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  iVar1 = (int)(uint)*(byte *)(param_1 + 0x6b) >> 4;
  iVar2 = (uint)*(byte *)(param_1 + 0x78) * 0xc;
  pfVar4 = (float *)((&PTR_DAT_089ba9e8)[iVar1] + iVar2);
  pfVar3 = (float *)((&PTR_DAT_089ba9e8)[iVar1] + (uint)*(byte *)(pfVar4 + 2) * 0xc);
  if (*(char *)(DAT_08a27a00 + 0x69) == '\x01') {
    pfVar4 = (float *)((&PTR_DAT_089ba9f0)[iVar1] + iVar2);
    pfVar3 = (float *)((&PTR_DAT_089ba9f0)[iVar1] + (uint)*(byte *)(pfVar4 + 2) * 0xc);
  }
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  fVar5 = *pfVar3;
  fVar6 = *pfVar4;
  if ((fVar6 < fVar5) && (fVar5 <= *(float *)(param_1 + 0x2c))) {
    *(float *)(param_1 + 0x2c) = fVar5;
    fVar5 = *pfVar3;
    fVar6 = *pfVar4;
  }
  if ((fVar5 < fVar6) && (*(float *)(param_1 + 0x2c) <= fVar5)) {
    *(float *)(param_1 + 0x2c) = fVar5;
    fVar5 = *pfVar3;
    fVar6 = *pfVar4;
  }
  if (fVar5 == fVar6) {
    *(float *)(param_1 + 0x2c) = fVar5;
  }
  fVar6 = pfVar3[1];
  fVar5 = pfVar4[1];
  local_30 = *(float *)(param_1 + 0x2c);
  if ((fVar5 < fVar6) && (fVar6 <= *(float *)(param_1 + 0x30))) {
    *(float *)(param_1 + 0x30) = fVar6;
    fVar6 = pfVar3[1];
    fVar5 = pfVar4[1];
  }
  if ((fVar6 < fVar5) && (*(float *)(param_1 + 0x30) <= fVar6)) {
    *(float *)(param_1 + 0x30) = fVar6;
    fVar6 = pfVar3[1];
    fVar5 = pfVar4[1];
  }
  if (fVar6 == fVar5) {
    *(float *)(param_1 + 0x30) = fVar6;
  }
  if ((local_30 == *pfVar3) && (*(float *)(param_1 + 0x30) == pfVar3[1])) {
    *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(pfVar4 + 2);
    iVar1 = (int)(uint)*(byte *)(param_1 + 0x6b) >> 4;
    iVar2 = (uint)*(byte *)(param_1 + 0x78) * 0xc;
    pfVar4 = (float *)((&PTR_DAT_089ba9e8)[iVar1] + iVar2);
    pfVar3 = (float *)((&PTR_DAT_089ba9e8)[iVar1] + (uint)*(byte *)(pfVar4 + 2) * 0xc);
    if (*(char *)(DAT_08a27a00 + 0x69) == '\x01') {
      pfVar4 = (float *)((&PTR_DAT_089ba9f0)[iVar1] + iVar2);
      pfVar3 = (float *)((&PTR_DAT_089ba9f0)[iVar1] + (uint)*(byte *)(pfVar4 + 2) * 0xc);
      fVar5 = *pfVar3;
    }
    else {
      fVar5 = *pfVar3;
    }
    fVar5 = fVar5 - *pfVar4;
    fVar7 = pfVar3[1] - pfVar4[1];
    fVar6 = fVar5 * fVar5 + fVar7 * fVar7;
    *(float *)(param_1 + 0x44) = (fVar5 * 0.5) / SQRT(fVar6);
    *(float *)(param_1 + 0x48) = (fVar7 * 0.5) / SQRT(fVar6);
  }
  local_2c = *(float *)(param_1 + 0x30) + -10.0;
  local_28 = *(undefined4 *)(param_1 + 0x34);
  FUN_0880b624(param_1,&local_30);
  return;
}

