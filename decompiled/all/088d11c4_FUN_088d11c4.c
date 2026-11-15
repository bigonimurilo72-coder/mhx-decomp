// FUN_088d11c4 @ 088d11c4 (size 144)

undefined4 FUN_088d11c4(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  iVar1 = FUN_08840a34(DAT_08a27a00);
  if (iVar1 != 0) {
    if (((*(char *)(DAT_08a27a00 + 0x324) == '\0') && (iVar1 = FUN_08840804(), iVar1 != 0)) &&
       (iVar1 = FUN_0880bf68(param_1,DAT_08a27a00,auStack_20), iVar1 != 0)) {
      return 1;
    }
  }
  return 0;
}

