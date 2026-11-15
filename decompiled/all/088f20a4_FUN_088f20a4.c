// FUN_088f20a4 @ 088f20a4 (size 104)

void FUN_088f20a4(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  FUN_08840588(DAT_08a27a00,0);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

