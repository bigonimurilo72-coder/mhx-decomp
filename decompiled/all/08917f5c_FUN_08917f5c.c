// FUN_08917f5c @ 08917f5c (size 76)

void FUN_08917f5c(int *param_1)

{
  if (0 < *param_1) {
    sceUmdUnRegisterUMDCallBack();
    sceKernelDeleteCallback(*param_1);
  }
  sceUmdDeactivate(2,"disc0:");
  return;
}

