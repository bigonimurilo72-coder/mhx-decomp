// FUN_08895e6c @ 08895e6c (size 548)

uint FUN_08895e6c(int param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  float fVar9;
  byte abStack_40 [36];
  
  fVar9 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
  if (fVar9 < 0.0) {
    fVar9 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
  }
  bVar6 = 0xff;
  FUN_0898c5f4(abStack_40,&DAT_089b2584,0x10);
  FUN_0898c5f4(abStack_40 + 0x10,&DAT_089b2594,0x14);
  if (*(char *)(*(int *)(param_1 + 0x78) + 0x6b) == '\0') {
    bVar1 = *(short *)(param_1 + 0x66) != 0x4000;
  }
  else {
    bVar1 = *(short *)(param_1 + 0x66) != -0x4000;
  }
  if (fVar9 <= 120.0) {
    uVar3 = *(uint *)(param_1 + 0x90);
    if (fVar9 <= 80.0) {
      uVar4 = 3;
      if (bVar1) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = (uint)!bVar1;
    }
    if (DAT_08a27852 == '\0') {
      pbVar7 = abStack_40 + uVar4 * 4;
      uVar5 = 3;
      bVar1 = 3 < uVar3;
      pbVar8 = abStack_40 + uVar4 * 4 + 3;
    }
    else {
      pbVar7 = abStack_40 + uVar4 * 5 + 0x10;
      uVar5 = 4;
      bVar1 = 4 < uVar3;
      pbVar8 = abStack_40 + uVar4 * 5 + 0x14;
    }
    if (!bVar1) {
      bVar6 = pbVar7[uVar3];
      pbVar7[uVar3] = 0;
      bVar6 = 0xff - bVar6;
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      bVar2 = pbVar7[1];
      pbVar7[1] = 0;
      bVar6 = bVar6 - bVar2;
    }
    bVar2 = FUN_08922efc(&DAT_08a27878);
    bVar2 = bVar2 & bVar6;
    bVar6 = *pbVar8;
    if (bVar2 < bVar6) {
      *(uint *)(param_1 + 0x90) = uVar5;
    }
    else {
      do {
        if (uVar5 == 0) {
          *(undefined4 *)(param_1 + 0x90) = 0;
          return 0;
        }
        bVar2 = bVar2 - bVar6;
        uVar5 = uVar5 - 1 & 0xff;
        bVar6 = pbVar7[uVar5];
      } while (bVar6 <= bVar2);
      *(uint *)(param_1 + 0x90) = uVar5;
    }
    return uVar5;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  return 0;
}

