// FUN_0882312c @ 0882312c (size 524)

void FUN_0882312c(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
    *(undefined4 *)(param_1 + 0xc0) = 0;
    param_1[1] = param_1[1] + '\x01';
  }
  else if ((byte)param_1[1] < 2) {
    iVar1 = *(int *)(param_1 + 0xc0) + 1;
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 < 0xd) {
      *(float *)(param_1 + 8) = (float)(iVar1 * 0x19);
      *(float *)(param_1 + 0x14) = (float)(iVar1 * -0x19);
    }
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      iVar1 = FUN_0881c50c(&DAT_08a32378);
      if (iVar1 == -2) {
        FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
        FUN_0881da7c(&DAT_08a32378);
        FUN_0881bcec(&DAT_08a32378,0);
        while (iVar1 = FUN_08921ad8(&DAT_08a32360), iVar1 != 0) {
          FUN_0881e088(&DAT_08a32378);
          FUN_089226a4(&DAT_08a324a8,1);
        }
        while (iVar1 = FUN_0881d1d8(&DAT_08a32378), iVar1 != 0) {
          FUN_0881e088(&DAT_08a32378);
          FUN_089226a4(&DAT_08a324a8,1);
        }
        FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
        while (iVar1 = FUN_08921ad8(&DAT_08a32360), iVar1 != 0) {
          FUN_0881e088(&DAT_08a32378);
          FUN_089226a4(&DAT_08a324a8,1);
        }
      }
      else {
        FUN_0881baf8(&DAT_08a32378);
        FUN_0881bb00(&DAT_08a32378);
      }
      DAT_08a32378 = 1;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *param_1 = 0;
      param_1[200] = 1;
    }
  }
  return;
}

