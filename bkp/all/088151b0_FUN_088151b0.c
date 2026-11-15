// FUN_088151b0 @ 088151b0 (size 100)

void FUN_088151b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0895d2a4(&DAT_08a31080,*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x20);
  return;
}

