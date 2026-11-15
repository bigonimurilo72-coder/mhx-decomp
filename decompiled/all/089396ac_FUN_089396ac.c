// FUN_089396ac @ 089396ac (size 336)

void FUN_089396ac(int param_1)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 != 0) {
    if (bVar1 < 2) {
      fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        uVar2 = (uint)fVar3;
      }
      else {
        uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
      }
      if (0xb < uVar2) {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x40000000;
      FUN_08804020(param_1);
      return;
    }
    if (bVar1 < 3) {
      fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        uVar2 = (uint)fVar3;
      }
      else {
        uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
      }
      if (0xb < uVar2) {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 0xc0000000;
      FUN_08804020(param_1);
    }
  }
  return;
}

