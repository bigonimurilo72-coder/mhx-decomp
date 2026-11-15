// FUN_0890fc14 @ 0890fc14 (size 252)

int FUN_0890fc14(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = sceUtilityMsgDialogGetStatus();
  if (uVar1 < 5) {
    if (uVar1 == 0) {
      if ((param_1[2] == 4) || (param_1[2] == 3)) {
        *param_1 = *(undefined4 *)(param_1[3] + 0x30);
        param_1[1] = *(undefined4 *)(param_1[3] + 0x240);
        return 0;
      }
      param_1[2] = 0;
    }
    else if (uVar1 == 2) {
      sceGeDrawSync(0);
      iVar2 = sceUtilityMsgDialogUpdate(1);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_1[2] = 2;
    }
    else if (uVar1 == 3) {
      iVar2 = sceUtilityMsgDialogShutdownStart();
      if (iVar2 != 0) {
        return iVar2;
      }
      param_1[2] = 3;
    }
    else if (uVar1 == 4) {
      param_1[2] = 4;
    }
    else {
      sceKernelDelayThread(1000);
      param_1[2] = uVar1;
    }
  }
  else {
    param_1[2] = uVar1;
  }
  return 1;
}

