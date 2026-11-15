// FUN_0892f170 @ 0892f170 (size 196)

void FUN_0892f170(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = param_1;
  do {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 5);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  uVar2 = FUN_088216b0(&DAT_08a27828);
  if ((uVar2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41a00000,0x41a00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}

