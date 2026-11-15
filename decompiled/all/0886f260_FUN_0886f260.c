// FUN_0886f260 @ 0886f260 (size 224)

void FUN_0886f260(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  if (*(byte *)(param_1 + 0x26) != 0) {
    if (1 < *(byte *)(param_1 + 0x26)) {
      return;
    }
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if (*(short *)(param_1 + 0x14e) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8)) {
      uVar1 = *(ushort *)(param_1 + 0x14c);
      goto LAB_0886f2e0;
    }
    *(undefined4 *)(iVar2 + 0x78) = 0;
    FUN_0880786c(param_1,3);
  }
  uVar1 = *(ushort *)(param_1 + 0x14c);
LAB_0886f2e0:
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(ushort *)(param_1 + 0x14c) = uVar1 | 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  return;
}

