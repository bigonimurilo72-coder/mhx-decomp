// FUN_0894ccd4 @ 0894ccd4 (size 164)

void FUN_0894ccd4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0x8d;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_0880b9ec(param_1);
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    *(undefined4 *)(param_1 + 0x2c) = DAT_08a27880;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

