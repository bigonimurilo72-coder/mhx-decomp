// FUN_088678b8 @ 088678b8 (size 332)

void FUN_088678b8(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0x70) < *(float *)(DAT_08a27a00 + 0x2c)) {
    uVar1 = FUN_088058ac(param_1);
    if ((uVar1 == *(ushort *)(param_1 + 0x66)) && (*(ushort *)(param_1 + 0x66) == 0xc000))
    goto LAB_0886793c;
  }
  if (*(float *)(param_1 + 0x70) <= *(float *)(DAT_08a27a00 + 0x2c)) {
    return;
  }
  uVar1 = FUN_088058ac(param_1);
  if (uVar1 != *(ushort *)(param_1 + 0x66)) {
    return;
  }
  if (*(ushort *)(param_1 + 0x66) != 0x4000) {
    return;
  }
LAB_0886793c:
  fVar2 = *(float *)(param_1 + 0x10);
  if ((*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x74)) &&
     (*(float *)(param_1 + 0x78) < *(float *)(DAT_08a27a00 + 0x30))) {
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x14 < uVar1) {
      FUN_0880701c(param_1,2,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 2;
      fVar2 = 0.0;
      *(undefined1 *)(param_1 + 0x26) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  *(float *)(param_1 + 0x10) = fVar2 + DAT_089ef680;
  return;
}

