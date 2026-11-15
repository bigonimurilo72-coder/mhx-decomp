// FUN_0888b690 @ 0888b690 (size 140)

void FUN_0888b690(int param_1)

{
  short sVar1;
  short sVar2;
  float fVar3;
  ushort uVar4;
  ushort uVar5;
  
  fVar3 = DAT_089ef680;
  sVar1 = *(short *)(param_1 + 100);
  uVar5 = *(short *)(param_1 + 0x78) - sVar1;
  uVar4 = uVar5 & 0x8000;
  if (uVar4 != 0) {
    uVar5 = -uVar5;
  }
  if (0x923 < uVar5) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    sVar2 = (short)(int)(DAT_089ef680 * 1365.0);
    if (uVar4 != 0) {
      *(short *)(param_1 + 100) = sVar1 - sVar2;
      return;
    }
    *(short *)(param_1 + 100) = sVar1 + sVar2;
    return;
  }
  *(short *)(param_1 + 100) = *(short *)(param_1 + 0x78);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + fVar3;
  return;
}

