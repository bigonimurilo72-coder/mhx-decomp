// FUN_08859878 @ 08859878 (size 236)

void FUN_08859878(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,5,0,0x10);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
    }
  }
  FUN_08807100(param_1);
  uVar1 = FUN_088058ac(param_1);
  iVar2 = FUN_08859ec8(param_1);
  if (((iVar2 != 0) && (uVar1 == *(ushort *)(param_1 + 0x66))) &&
     ((uint)*(ushort *)(param_1 + 0x66) == (uint)*(ushort *)(DAT_08a27a00 + 0x66))) {
    FUN_088040d8(param_1);
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 3;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

