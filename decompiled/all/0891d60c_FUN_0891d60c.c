// FUN_0891d60c @ 0891d60c (size 180)

int FUN_0891d60c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sceKernelSuspendDispatchThread();
  if (param_1 == 0) {
    if (DAT_08a34360 == 0) {
      iVar2 = -0x7fffffe5;
    }
    else {
      memcpy(param_2,DAT_08a34368 + DAT_08a3435c * 0x40,0x40);
      DAT_08a3435c = (DAT_08a3435c + 1) % DAT_08a34364;
      iVar2 = DAT_08a34360 + -1;
      DAT_08a34360 = iVar2;
    }
  }
  else {
    iVar2 = -0x7fffffe7;
  }
  sceKernelResumeDispatchThread(uVar1);
  return iVar2;
}

