// FUN_0884ee6c @ 0884ee6c (size 232)

void FUN_0884ee6c(int param_1)

{
  FUN_08806a34(param_1,0x2106);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40400000,0x40a00000,0,0,0xc0200000,0,0,param_1,param_1 + 0x14c);
  FUN_08926514(0x40000000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(param_1 + 0x66);
  if (0.0 <= *(float *)(param_1 + 0x44)) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
  }
  FUN_08804544(param_1,0x2001c);
  FUN_0884ef54(param_1);
  return;
}

