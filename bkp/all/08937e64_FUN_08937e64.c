// FUN_08937e64 @ 08937e64 (size 552)

void FUN_08937e64(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (770.0 <= *(float *)(DAT_08a27a00 + 0x2c)) {
      FUN_0883fe28(*(undefined4 *)(param_1 + 0x2c),DAT_08a27a00,0x4000);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    iVar2 = FUN_08840798(DAT_08a27a00);
    if (iVar2 != 0) {
      FUN_0883fe98(DAT_08a27a00);
      FUN_088184e0(&DAT_089f2a00,0);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0xbf800000;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(float *)(DAT_08a27a00 + 0x2c) <= 776.0) {
      *(undefined4 *)(DAT_08a27a00 + 0x2c) = 0x44420000;
    }
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar3) {
      DAT_08a27910 = 0;
      DAT_08a27914 = 0;
      DAT_08a27918 = 0;
      FUN_08804544(param_1,0x10076);
      *(undefined4 *)(param_1 + 0x54) = 0x3ba3d70a;
      local_20 = *(float *)(param_1 + 0x2c) + 60.0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      local_1c = *(undefined4 *)(param_1 + 0x30);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      iVar2 = FUN_0894e6a0(param_1,0x96,&local_20,0x4000,0);
      *(int *)(param_1 + 0x70) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar2 + 8);
      }
    }
  }
  return;
}

