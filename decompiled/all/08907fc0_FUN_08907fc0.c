// FUN_08907fc0 @ 08907fc0 (size 116)

void FUN_08907fc0(int param_1,uint param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    FUN_08904ff4(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

