// FUN_088ea754 @ 088ea754 (size 176)

void FUN_088ea754(int param_1)

{
  DAT_08a27858 = DAT_08a27858 | 0x20;
  FUN_0892a95c(0x10);
  DAT_08a27858 = DAT_08a27858 & 0xfffffff1;
  FUN_0883fe98(DAT_08a27a00);
  FUN_08916494(&DAT_089f22e0,0);
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

