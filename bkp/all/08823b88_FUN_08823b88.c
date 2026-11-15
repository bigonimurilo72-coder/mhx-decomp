// FUN_08823b88 @ 08823b88 (size 428)

void FUN_08823b88(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_08a32130;
  if (param_1[1] == '\0') {
    if ((DAT_08a32130 & 0x3000) != 0) {
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      param_1[0x33] = 0;
      FUN_089165dc(&DAT_089f22e0,1);
      return;
    }
    if ((DAT_08a32130 & 0x80020) != 0) {
      param_1[0x1f] = 1;
      FUN_089165dc(&DAT_089f22e0,3);
    }
    if ((uVar1 & 0x200080) != 0) {
      param_1[0x1f] = 0;
      FUN_089165dc(&DAT_089f22e0,3);
    }
    if ((uVar1 & 0xc000) != 0) {
      if (param_1[0x1f] == '\0') {
        param_1[2] = 0;
        param_1[1] = param_1[1] + '\x01';
        FUN_089165dc(&DAT_089f22e0,0);
      }
      else {
        param_1[0x1d] = 0;
        param_1[0x1e] = 0;
        param_1[0x33] = 0;
        param_1[0x1f] = 1;
        FUN_089165dc(&DAT_089f22e0,1);
      }
    }
  }
  else if (param_1[2] == 0) {
    FUN_08921b40(&DAT_08a32360,6,0,0,0,0xfffd);
    param_1[2] = param_1[2] + '\x01';
  }
  else if (((byte)param_1[2] < 2) && (iVar2 = FUN_08921ad8(&DAT_08a32360), iVar2 == 0)) {
    FUN_0881c4a4(&DAT_08a32378);
    FUN_0881baf8(&DAT_08a32378);
    FUN_0881bb00(&DAT_08a32378);
    *param_1 = 0;
    param_1[0xc9] = 2;
  }
  return;
}

