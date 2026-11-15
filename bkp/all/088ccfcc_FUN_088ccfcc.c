// FUN_088ccfcc @ 088ccfcc (size 380)

void FUN_088ccfcc(int param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(short *)(param_1 + 0x76) == 0) {
    fVar6 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
    fVar7 = *(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30);
    uVar3 = *(undefined2 *)(param_1 + 0x72);
    if (SQRT(fVar6 * fVar6 + fVar7 * fVar7) < 100.0) {
      *(undefined2 *)(param_1 + 0x76) = 1;
    }
  }
  else {
    local_18 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_20 = *(float *)(DAT_08a27a00 + 0x2c) + *(float *)(DAT_08a27a00 + 0x2e0);
    local_1c = *(float *)(DAT_08a27a00 + 0x30) +
               (*(float *)(DAT_08a27a00 + 0x2d0) + *(float *)(DAT_08a27a00 + 0x2d4)) * 0.5 +
               *(float *)(DAT_08a27a00 + 0x2e4);
    uVar3 = FUN_08805448(param_1 + 0x2c,&local_20);
    *(undefined2 *)(param_1 + 0x74) = uVar3;
    sVar1 = *(short *)(param_1 + 0x72);
    uVar5 = *(short *)(param_1 + 0x74) - sVar1;
    uVar4 = uVar5 & 0x8000;
    if (uVar4 != 0) {
      uVar5 = -uVar5;
    }
    if (uVar5 < 0x199) {
      *(short *)(param_1 + 0x72) = *(short *)(param_1 + 0x74);
      uVar3 = *(undefined2 *)(param_1 + 0x72);
    }
    else {
      sVar2 = (short)(int)(DAT_089ef680 * 409.0);
      if (uVar4 == 0) {
        *(short *)(param_1 + 0x72) = sVar1 + sVar2;
        uVar3 = *(undefined2 *)(param_1 + 0x72);
      }
      else {
        *(short *)(param_1 + 0x72) = sVar1 - sVar2;
        uVar3 = *(undefined2 *)(param_1 + 0x72);
      }
    }
  }
  *(undefined2 *)(param_1 + 0x74) = uVar3;
  return;
}

