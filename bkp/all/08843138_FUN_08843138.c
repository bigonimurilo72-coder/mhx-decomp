// FUN_08843138 @ 08843138 (size 124)

void FUN_08843138(int param_1)

{
  int iVar1;
  
  FUN_08804000();
  FUN_08804020(param_1);
  iVar1 = FUN_0880bd48(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar1 = FUN_088041e8(0x41700000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

