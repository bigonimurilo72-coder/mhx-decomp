// FUN_0893423c @ 0893423c (size 212)

void FUN_0893423c(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x43520000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce660;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x78) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 0x74);
    FUN_0898c5f4(*(int *)(param_1 + 0x78) + 0x2c,param_1 + 0x2c,0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x80) = *(undefined4 *)(param_1 + 0x30);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

