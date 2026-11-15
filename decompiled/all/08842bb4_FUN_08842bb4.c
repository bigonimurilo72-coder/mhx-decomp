// FUN_08842bb4 @ 08842bb4 (size 176)

void FUN_08842bb4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x74) + *(short *)(param_1 + 0x76);
  FUN_089265b8(*(float *)(param_1 + 0x70) * 0.5,*(undefined2 *)(param_1 + 0x74),param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x70);
  FUN_08804060(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  iVar1 = FUN_0880bd48(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

