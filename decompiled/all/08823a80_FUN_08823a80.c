// FUN_08823a80 @ 08823a80 (size 264)

void FUN_08823a80(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    FUN_08921b40(&DAT_08a32360,6,0,0,0,0xfffd);
    *(undefined4 *)(param_1 + 0xc0) = 0;
    param_1[1] = param_1[1] + '\x01';
  }
  else if ((byte)param_1[1] < 2) {
    iVar1 = *(int *)(param_1 + 0xc0) + 1;
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 < 7) {
      *(float *)(param_1 + 0xc) = (float)(iVar1 * 0x32);
      *(float *)(param_1 + 0x10) = (float)(iVar1 * 0x32);
      *(float *)(param_1 + 0x14) = (float)(iVar1 * -0x32);
    }
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_0881c4a4(&DAT_08a32378);
      FUN_0881baf8(&DAT_08a32378);
      FUN_0881bb00(&DAT_08a32378);
      *param_1 = 0;
      param_1[0xc9] = 1;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  return;
}

