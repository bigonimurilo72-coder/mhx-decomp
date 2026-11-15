// FUN_0887fec4 @ 0887fec4 (size 128)

void FUN_0887fec4(int param_1)

{
  int iVar1;
  
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  if (((*(ushort *)(param_1 + 0x14e) & 2) != 0) || ((*(ushort *)(param_1 + 0x14e) & 8) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  iVar1 = FUN_088041e8(0x41f00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

