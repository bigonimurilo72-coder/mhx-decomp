// FUN_0891fd70 @ 0891fd70 (size 464)

undefined4 FUN_0891fd70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  *(undefined4 *)(param_1 + 0x90) = param_3;
  FUN_0891f938();
  uVar1 = sceAtracSetDataAndGetID(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  FUN_0891f960();
  if (*(int *)(param_1 + 8) < 0) {
    return 0xffffffff;
  }
  sceAtracGetRemainFrame(*(int *)(param_1 + 8),param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == -1) {
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  else if ((iVar2 == -2) || (iVar2 == -3)) {
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  else {
    *(int *)(param_1 + 0x130) = iVar2 / 2;
    if (iVar2 / 2 < 1) {
      *(undefined4 *)(param_1 + 0x130) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  sceAtracGetSoundSample(*(undefined4 *)(param_1 + 8),param_1 + 0x30,param_1 + 0x34,param_1 + 0x38);
  sceAtracGetBitrate(*(undefined4 *)(param_1 + 8),param_1 + 0x50);
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 < 0x80) {
    if (iVar2 < 0x60) {
      switch(iVar2) {
      case 0x20:
      case 0x30:
      case 0x40:
        goto switchD_0891fe98_caseD_20;
      case 0x42:
switchD_0891fe98_caseD_42:
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
    else {
      if (0x68 < iVar2) {
        if (0x69 < iVar2) {
          iVar2 = *(int *)(param_1 + 0x34);
          goto LAB_0891fef8;
        }
        goto switchD_0891fe98_caseD_42;
      }
      if (0x60 < iVar2) {
        iVar2 = *(int *)(param_1 + 0x34);
        goto LAB_0891fef8;
      }
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
  }
  else {
    if ((iVar2 != 0x100) && (iVar2 != 0xc0)) {
      if (iVar2 == 0x84) goto switchD_0891fe98_caseD_42;
      if (iVar2 != 0x80) {
        iVar2 = *(int *)(param_1 + 0x34);
        goto LAB_0891fef8;
      }
    }
switchD_0891fe98_caseD_20:
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x34);
LAB_0891fef8:
  if ((iVar2 == -1) && (*(int *)(param_1 + 0x38) == -1)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x54) = 2;
  return 0;
}

