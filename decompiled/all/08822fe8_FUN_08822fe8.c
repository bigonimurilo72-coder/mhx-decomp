// FUN_08822fe8 @ 08822fe8 (size 168)

void FUN_08822fe8(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1[1] == '\0') {
    iVar1 = *(int *)(param_1 + 0xc0) + 1;
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 < 0xd) {
      *(float *)(param_1 + 8) = (float)(iVar1 * -0x19) + 300.0;
      *(float *)(param_1 + 0x14) = (float)(iVar1 * 0x19) + -300.0;
    }
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *param_1 = 2;
      param_1[1] = 0;
    }
  }
  return;
}

