// FUN_088ba2f0 @ 088ba2f0 (size 112)

void FUN_088ba2f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  FUN_08804000(param_1);
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

