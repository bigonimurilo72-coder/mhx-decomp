// FUN_0880aa14 @ 0880aa14 (size 152)

void FUN_0880aa14(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb220;
    if (*(int *)(param_1 + 0x140) != 0) {
      FUN_08922ed4();
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0x140));
      *(undefined4 *)(param_1 + 0x140) = 0;
    }
    FUN_08907fc0(param_1 + 0x154,2);
    FUN_08904ff4(param_1 + 0x144,2);
    FUN_08807550(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

