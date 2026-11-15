// FUN_08823950 @ 08823950 (size 176)

void FUN_08823950(undefined1 *param_1)

{
  int iVar1;
  float fVar2;
  
  if (param_1[1] == '\0') {
    iVar1 = *(int *)(param_1 + 0xc0) + 1;
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 < 7) {
      fVar2 = (float)(iVar1 * -0x32) + 300.0;
      *(float *)(param_1 + 0xc) = fVar2;
      *(float *)(param_1 + 0x10) = fVar2;
      *(float *)(param_1 + 0x14) = (float)(iVar1 * 0x32) + -300.0;
    }
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      *param_1 = 2;
      param_1[1] = 0;
    }
  }
  return;
}

