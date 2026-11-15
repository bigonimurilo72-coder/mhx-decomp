// FUN_0887f3cc @ 0887f3cc (size 164)

void FUN_0887f3cc(int param_1)

{
  int iVar1;
  
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    FUN_088040d8(param_1);
    *(undefined1 *)(param_1 + 0x7a) = 1;
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    if (*(char *)(param_1 + 0x7a) != '\0') {
      *(undefined1 *)(param_1 + 0x7a) = 0;
      *(undefined1 *)(param_1 + 0x79) = 1;
    }
  }
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x34);
  return;
}

