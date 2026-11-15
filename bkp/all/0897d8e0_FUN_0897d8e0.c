// FUN_0897d8e0 @ 0897d8e0 (size 44)

int FUN_0897d8e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1;
  do {
    *(undefined4 *)(iVar1 + 0x124) = 0;
    *(undefined4 *)(iVar1 + 0x128) = 0;
    *(undefined4 *)(iVar1 + 300) = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x1600;
  } while (iVar2 < 2);
  return param_1;
}

