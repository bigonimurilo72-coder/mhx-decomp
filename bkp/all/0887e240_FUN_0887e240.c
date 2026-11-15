// FUN_0887e240 @ 0887e240 (size 336)

undefined4 FUN_0887e240(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 < 4) {
    if ((0 < iVar2) && (uVar1 = FUN_08922efc(&DAT_08a27878), (uVar1 & 1) != 0)) {
      *(uint *)(param_1 + 0x7c) = (uint)*(byte *)(param_1 + 0x25);
      if (*(byte *)(param_1 + 0x25) == 2) {
        *(undefined2 *)(param_1 + 0xe0) = 10;
      }
      *(undefined1 *)(param_1 + 0x25) = 3;
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0x3ecccccd;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return 1;
    }
  }
  else if (iVar2 < 5) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(uint *)(param_1 + 0x7c) = (uint)*(byte *)(param_1 + 0x25);
    if (*(byte *)(param_1 + 0x25) == 2) {
      *(undefined2 *)(param_1 + 0xe0) = 10;
    }
    *(undefined1 *)(param_1 + 0x25) = 3;
    FUN_0880701c(param_1,2,0,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0x3ecccccd;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return 1;
  }
  return 0;
}

