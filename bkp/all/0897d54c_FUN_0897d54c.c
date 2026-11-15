// FUN_0897d54c @ 0897d54c (size 192)

void FUN_0897d54c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c00) * 0x1600;
  iVar2 = param_1 + iVar1;
  param_1 = param_1 + iVar1;
  if (((*(int *)(iVar2 + 0x124) != param_2) || (*(int *)(iVar2 + 0x128) != param_3)) ||
     (*(int *)(iVar2 + 300) != param_4)) {
    *(int *)(iVar2 + 0x124) = param_2;
    *(int *)(iVar2 + 0x128) = param_3;
    *(int *)(iVar2 + 300) = param_4;
    *(undefined4 *)(param_1 + 0x144) = 0x44c6fffe;
    *(undefined4 *)(param_1 + 0x150) = 0x4746fffe;
    *(undefined4 *)(param_1 + 0x134) = 0xd6000000;
    *(undefined4 *)(param_1 + 0x138) = 0xd700ffff;
  }
  return;
}

