// FUN_0882827c @ 0882827c (size 404)

undefined4 FUN_0882827c(undefined1 *param_1)

{
  int iVar1;
  
  switch(param_1[1]) {
  case 0:
    FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
    FUN_088342b8(&DAT_08a32650);
    param_1[1] = param_1[1] + '\x01';
  case 1:
    iVar1 = FUN_088343c0(&DAT_08a32650);
    if (iVar1 < 2) {
      if (0 < iVar1) {
        param_1[1] = param_1[1] + '\x01';
      }
    }
    else if (iVar1 < 3) {
      param_1[1] = 10;
    }
    break;
  case 2:
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_08834170(&DAT_08a32650);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x1e,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 0x1e;
      param_1[1] = param_1[1] + '\x01';
    }
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 0x16;
    }
    break;
  case 10:
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
      *param_1 = 0;
      param_1[1] = 0x14;
    }
  }
  FUN_088278e4(param_1);
  FUN_0883447c(&DAT_08a32650);
  return 0;
}

