// FUN_0883839c @ 0883839c (size 216)

void FUN_0883839c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)(char)*(byte *)(param_1 + 0x328);
  iVar1 = 0;
  uVar2 = *(uint *)(param_1 + 0x36c) & 0x100;
  if (((*(uint *)(param_1 + 0x36c) & 0x200) != 0) && (iVar1 = 1, uVar2 != 0)) {
    *(undefined1 *)(param_1 + 0x328) = 0;
    return;
  }
  if (uVar2 != 0) {
    iVar1 = -1;
  }
  if (iVar1 != 0) {
    do {
      uVar3 = (int)((uVar3 + iVar1) * 0x1000000) >> 0x18;
      if (8 < (int)uVar3) {
        uVar3 = 0;
      }
      if ((int)uVar3 < 0) {
        uVar3 = 8;
      }
    } while (*(float *)(param_1 + uVar3 * 4 + 0x32c) < 0.0);
  }
  if (*(byte *)(param_1 + 0x328) != uVar3) {
    FUN_08804544(param_1,0x1000f);
  }
  *(char *)(param_1 + 0x328) = (char)uVar3;
  return;
}

