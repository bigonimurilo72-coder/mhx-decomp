// FUN_08840878 @ 08840878 (size 64)

void FUN_08840878(int param_1)

{
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined1 *)(param_1 + 0x3d1) = 0;
  *(undefined1 *)(param_1 + 0x327) = 0;
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x5c))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x58),0);
  return;
}

