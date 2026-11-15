// FUN_088fbff0 @ 088fbff0 (size 500)

void FUN_088fbff0(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08804544(param_1,0x10047);
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x41200000;
    if (*(char *)(param_1 + 0x6a) == '\x01') {
      *(undefined4 *)(param_1 + 0x44) = 0xbfc00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3fc00000;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_08804000(param_1);
    if (*(char *)(param_1 + 0x6a) == '\x01') {
      if (*(float *)(param_1 + 0x2c) <= 3780.0) {
        *(undefined4 *)(param_1 + 0x2c) = 0x456c4000;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
        *(undefined1 *)(param_1 + 0x25) = 1;
        iVar1 = *(int *)(param_1 + 0x70);
        *(undefined1 *)(param_1 + 0x26) = 0;
        if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
          *(ushort *)(iVar1 + 0xae) = *(ushort *)(iVar1 + 0xae) & 0xfff7;
        }
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x41200000;
      }
    }
    else if (3700.0 <= *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x45674000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
      *(undefined1 *)(param_1 + 0x25) = 1;
      iVar1 = *(int *)(param_1 + 0x70);
      *(undefined1 *)(param_1 + 0x26) = 0;
      if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
        *(ushort *)(iVar1 + 0xae) = *(ushort *)(iVar1 + 0xae) & 0xffef;
      }
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
    }
  }
  return;
}

