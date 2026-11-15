// FUN_08867c90 @ 08867c90 (size 264)

void FUN_08867c90(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  
  if ((*(byte *)(param_1 + 0x6b) & 4) == 0) {
    fVar6 = 30.0;
    fVar5 = 55.0;
  }
  else {
    fVar6 = 15.0;
    fVar5 = 45.0;
  }
  uVar7 = FUN_08992534(fVar5);
  uVar7 = FUN_089929a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_089b1460,DAT_089b1464);
  fVar1 = (float)FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  fVar3 = *(float *)(param_1 + 0x2c);
  fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
  uVar7 = FUN_08992534(fVar1 * fVar1);
  uVar7 = FUN_089929a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_089b1468,DAT_089b146c);
  fVar2 = (float)FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  *(float *)(param_1 + 0x44) = ((fVar4 - fVar3) * 2.0) / fVar5;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(float *)(param_1 + 0x48) = (fVar6 + fVar2) / fVar1;
  return;
}

