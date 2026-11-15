// FUN_08947c88 @ 08947c88 (size 356)

void FUN_08947c88(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    if (3400.0 <= *(float *)(DAT_08a27a00 + 0x2c)) {
      FUN_08818854(&DAT_089f2a00);
      FUN_088188d0(&DAT_089f2a00);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x40c00000;
      *(undefined4 *)(param_1 + 0x50) = 0x3d4ccccd;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_0892a8b4(2);
      FUN_089165dc(&DAT_089f22e0,0x3006d);
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    }
  }
  else if (3320.0 <= *(float *)(DAT_08a27a00 + 0x2c)) {
    FUN_08818854(&DAT_089f2a00);
    FUN_088188d0(&DAT_089f2a00);
    FUN_08840588(DAT_08a27a00,1);
    DAT_08a27858 = DAT_08a27858 | 8;
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  return;
}

