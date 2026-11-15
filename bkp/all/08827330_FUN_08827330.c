// FUN_08827330 @ 08827330 (size 564)

undefined4 FUN_08827330(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  switch(param_1[1]) {
  case 0:
    FUN_08921c68(&DAT_08a32360,6,0,0,0,0xfffd);
    FUN_08822cb0(&DAT_08a33750);
    param_1[1] = param_1[1] + '\x01';
    break;
  case 1:
    iVar1 = FUN_08822d3c(&DAT_08a33750);
    if (iVar1 == 1) {
      param_1[1] = param_1[1] + '\x01';
    }
    else if (iVar1 == 2) {
      param_1[1] = 10;
    }
    break;
  case 2:
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_08921c68(&DAT_08a32360,6,0,0,0,0xfffd);
      *param_1 = 0;
      param_1[1] = 0x14;
    }
    break;
  case 10:
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_08916a9c(&DAT_089f22e0,0x11,0x3c,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 0x3c;
      param_1[1] = param_1[1] + '\x01';
    }
    break;
  case 0xb:
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    if (iVar1 == 0) {
      FUN_08921d44(&DAT_08a32360);
      FUN_089173b8(&DAT_089f22e0);
      FUN_08916790(&DAT_089f22e0,0);
      FUN_08922670(&DAT_08a324a8,FUN_0882f328);
      return 0;
    }
  }
  FUN_088275fc(param_1);
  FUN_08828a08(0x3f800000,param_1,param_1[4] + '\'',0xffffffff,0);
  uVar2 = 0x53;
  iVar1 = 0;
  do {
    FUN_08828a08(0x3f800000,param_1,uVar2 & 0xff,0xffffffff,0);
    iVar3 = iVar1 + 1;
    uVar2 = iVar1 + 0x54;
    iVar1 = iVar3;
  } while (iVar3 < 8);
  FUN_08822dc0(&DAT_08a33750);
  return 0;
}

