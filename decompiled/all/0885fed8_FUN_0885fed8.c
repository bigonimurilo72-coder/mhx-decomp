// FUN_0885fed8 @ 0885fed8 (size 180)

void FUN_0885fed8(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,0,0,0x10);
  }
  uVar1 = *(ushort *)(param_1 + 0x66);
  uVar2 = FUN_088601ac(param_1);
  if (uVar1 != uVar2) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  iVar3 = FUN_0880443c(0x42480000,0x41f00000,param_1,DAT_08a27a00);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

