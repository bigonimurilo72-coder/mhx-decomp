// FUN_0882faa4 @ 0882faa4 (size 340)

undefined4 FUN_0882faa4(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = param_1[1];
  if (bVar1 == 0) {
    FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
    FUN_08822cb0(&DAT_08a33750);
    param_1[2] = 0;
    param_1[1] = param_1[1] + '\x01';
  }
  else if (bVar1 < 2) {
    iVar2 = FUN_08822cb8(&DAT_08a33750);
    if (iVar2 != 0) {
      param_1[1] = param_1[1] + '\x01';
    }
  }
  else if ((bVar1 < 3) && (iVar2 = FUN_08921ad8(&DAT_08a32360), iVar2 == 0)) {
    FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
    *param_1 = 4;
    param_1[1] = '\x03' - ((DAT_08a32380 & 1) == 0);
  }
  FUN_0883026c(param_1);
  FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x18,0xff,0,0,0,0,0xff);
  FUN_088241d0(&DAT_08a33750);
  return 0;
}

