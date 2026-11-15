// FUN_0891d548 @ 0891d548 (size 196)

uint FUN_0891d548(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = sceKernelSuspendDispatchThread();
  if (param_1 == 0) {
    if (DAT_08a34360 == DAT_08a34364) {
      uVar2 = 0x8000001a;
    }
    else {
      memcpy(DAT_08a34368 + DAT_08a34358 * 0x40,param_2,param_3);
      DAT_08a34358 = (DAT_08a34358 + 1) % DAT_08a34364;
      uVar2 = DAT_08a34360 + 1;
      DAT_08a34360 = uVar2;
    }
  }
  else {
    uVar2 = 0x80000019;
  }
  sceKernelResumeDispatchThread(uVar1);
  return uVar2;
}

