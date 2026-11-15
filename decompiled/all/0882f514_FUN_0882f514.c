// FUN_0882f514 @ 0882f514 (size 396)

undefined4 FUN_0882f514(undefined1 *param_1)

{
  byte bVar1;
  
  bVar1 = 4;
  if ((DAT_08a32380 & 1) != 0) {
    bVar1 = 5;
  }
  if ((DAT_08a32130 & 0xc008) == 0) {
    if ((DAT_08a32130 & 0x3000) == 0) {
      if ((DAT_08a32138 & 0x40010) == 0) {
        if ((DAT_08a32138 & 0x100040) != 0) {
          FUN_089165dc(&DAT_089f22e0,3);
          param_1[1] = param_1[1] + '\x01';
          if (bVar1 <= (byte)param_1[1]) {
            param_1[1] = 0;
          }
        }
      }
      else {
        FUN_089165dc(&DAT_089f22e0,3);
        if (param_1[1] == '\0') {
          param_1[1] = bVar1 - 1;
        }
        else {
          param_1[1] = param_1[1] + -1;
        }
      }
    }
    else {
      FUN_089165dc(&DAT_089f22e0,1);
      *param_1 = 3;
      param_1[1] = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
    FUN_0891739c(&DAT_089f22e0);
    FUN_089165dc(&DAT_089f22e0,0);
    *param_1 = 5;
  }
  if (DAT_08a2b3fc != 0) {
    DAT_08a2b3fc = 0;
  }
  FUN_0882fe0c(param_1,param_1[1],0xff);
  return 0;
}

