// FUN_0886d1b4 @ 0886d1b4 (size 136)

void FUN_0886d1b4(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8)) {
    iVar2 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),8);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  return;
}

