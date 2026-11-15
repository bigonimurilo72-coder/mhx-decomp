// FUN_08930764 @ 08930764 (size 360)

void FUN_08930764(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = (int)(uint)*(byte *)(param_1 + 0x6b) >> 4;
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x6b) & 0xf;
  iVar4 = (uint)*(byte *)(param_1 + 0x78) * 0xc;
  pfVar3 = (float *)((&PTR_DAT_089ba9e8)[iVar1] + iVar4);
  pfVar2 = (float *)((&PTR_DAT_089ba9e8)[iVar1] + (uint)*(byte *)(pfVar3 + 2) * 0xc);
  if (*(char *)(DAT_08a27a00 + 0x69) == '\x01') {
    pfVar3 = (float *)((&PTR_DAT_089ba9f0)[iVar1] + iVar4);
    pfVar2 = (float *)((&PTR_DAT_089ba9f0)[iVar1] + (uint)*(byte *)(pfVar3 + 2) * 0xc);
    fVar6 = *pfVar2;
  }
  else {
    fVar6 = *pfVar2;
  }
  fVar6 = fVar6 - *pfVar3;
  fVar7 = pfVar2[1] - pfVar3[1];
  fVar5 = fVar6 * fVar6 + fVar7 * fVar7;
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  *(float *)(param_1 + 0x44) = (fVar6 * 0.5) / SQRT(fVar5);
  local_1c = *(float *)(param_1 + 0x30) + -10.0;
  *(float *)(param_1 + 0x48) = (fVar7 * 0.5) / SQRT(fVar5);
  FUN_0880b30c(0x41a00000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

