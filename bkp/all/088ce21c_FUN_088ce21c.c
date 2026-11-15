// FUN_088ce21c @ 088ce21c (size 96)

void FUN_088ce21c(int param_1)

{
  int iVar1;
  
  FUN_08804060();
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_088073cc(param_1);
  iVar1 = FUN_088041e8(0x40a00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

