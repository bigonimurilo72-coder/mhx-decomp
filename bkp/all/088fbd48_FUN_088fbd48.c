// FUN_088fbd48 @ 088fbd48 (size 676)

void FUN_088fbd48(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0xc < uVar1) {
    FUN_08804544(param_1,0x10048);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(byte *)(param_1 + 0x26) == 0) {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x41200000;
    uVar1 = *(uint *)(param_1 + 0x78) & 0x10;
    if (*(char *)(param_1 + 0x6a) == '\x01') {
      *(undefined4 *)(param_1 + 0x44) = 0x3fc00000;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x7c) = 0x456f6000;
      }
      else {
        *(undefined4 *)(param_1 + 0x7c) = 0x456dd000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbfc00000;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x7c) = 0x45642000;
      }
      else {
        *(undefined4 *)(param_1 + 0x7c) = 0x4565b000;
      }
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_08804000(param_1);
    fVar3 = *(float *)(param_1 + 0x7c);
    if (*(char *)(param_1 + 0x6a) == '\x01') {
      if (fVar3 <= *(float *)(param_1 + 0x2c)) {
        *(float *)(param_1 + 0x2c) = fVar3;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
        *(undefined1 *)(param_1 + 0x25) = 1;
        iVar2 = *(int *)(param_1 + 0x70);
        *(undefined1 *)(param_1 + 0x26) = 0;
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
          *(ushort *)(iVar2 + 0xae) = *(ushort *)(iVar2 + 0xae) & 0xfff7;
        }
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x41200000;
      }
    }
    else if (*(float *)(param_1 + 0x2c) <= fVar3) {
      *(float *)(param_1 + 0x2c) = fVar3;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
      *(undefined1 *)(param_1 + 0x25) = 1;
      iVar2 = *(int *)(param_1 + 0x70);
      *(undefined1 *)(param_1 + 0x26) = 0;
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
        *(ushort *)(iVar2 + 0xae) = *(ushort *)(iVar2 + 0xae) & 0xffef;
      }
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
    }
  }
  return;
}

