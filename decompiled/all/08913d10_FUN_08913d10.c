// FUN_08913d10 @ 08913d10 (size 100)

void FUN_08913d10(undefined4 param_1,undefined4 *param_2)

{
  sceKernelWaitSema(*param_2,1,0);
  param_2[6] = param_2[6] + 1;
  sceKernelSignalSema(*param_2,1);
  param_2[4] = (param_2[4] + 1) % (int)param_2[7];
  return;
}

