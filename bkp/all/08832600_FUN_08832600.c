// FUN_08832600 @ 08832600 (size 576)

undefined4 FUN_08832600(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  uVar2 = 0xff;
  cVar1 = (char)((int)((uint)(byte)param_1[1] * 4) >> 2);
  switch(param_1[1]) {
  case 0:
    param_1[1] = cVar1 + '\x01';
    *(undefined4 *)(param_1 + 0xc) = 0;
    cVar1 = param_1[1];
    uVar4 = 4;
    goto LAB_08832688;
  case 1:
    uVar4 = *(int *)(param_1 + 0xc) + 4;
LAB_08832688:
    param_1[1] = cVar1 + '\x01';
    *(undefined4 *)(param_1 + 8) = 0;
    iVar3 = 1;
LAB_088326b4:
    *(int *)(param_1 + 8) = iVar3;
    *(uint *)(param_1 + 0xc) = uVar4;
    uVar2 = FUN_089949bc(0xff - (uVar4 & 0x1ff));
    if ((DAT_08a32130 & 0xc008) != 0) {
      param_1[1] = 10;
    }
    uVar5 = uVar2;
    if (*(int *)(param_1 + 8) < 0x708) goto LAB_08832818;
    FUN_08921b40(&DAT_08a32360,0x2d,0,0,0,0xfffd);
    param_1[1] = 0x14;
    break;
  case 2:
    uVar4 = *(int *)(param_1 + 0xc) + 4;
    iVar3 = *(int *)(param_1 + 8) + 1;
    goto LAB_088326b4;
  case 10:
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_089165dc(&DAT_089f22e0,0);
    iVar3 = *(int *)(param_1 + 0xc);
    param_1[1] = param_1[1] + '\x01';
    goto LAB_08832758;
  case 0xb:
    iVar3 = *(int *)(param_1 + 0xc);
LAB_08832758:
    *(uint *)(param_1 + 0xc) = iVar3 + 0x20U;
    uVar2 = FUN_089949bc(0xff - (iVar3 + 0x20U & 0x1ff));
    if (0x800 < *(int *)(param_1 + 0xc)) {
      *param_1 = 4;
      param_1[1] = 1;
    }
    break;
  case 0x14:
    iVar3 = FUN_08921ad8(&DAT_08a32360);
    if (iVar3 == 0) {
      FUN_0891675c(&DAT_089f22e0);
      FUN_089173b8(&DAT_089f22e0);
      FUN_089226a4(&DAT_08a324a8,1);
      FUN_08921d44(&DAT_08a32360);
      FUN_08922670(&DAT_08a324a8,FUN_0881fd10);
      uVar6 = 1;
    }
    else {
      uVar5 = 0xff;
      if ((DAT_08a32130 & 0xc008) == 0) goto LAB_08832818;
      FUN_08921d44(&DAT_08a32360,0xff);
      param_1[1] = 10;
    }
  }
  uVar5 = uVar2;
LAB_08832818:
  FUN_0882fbf8(param_1,uVar5);
  return uVar6;
}

