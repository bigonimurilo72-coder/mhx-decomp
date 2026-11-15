// FUN_0881b9dc @ 0881b9dc (size 252)

undefined4 FUN_0881b9dc(int param_1)

{
  int iVar1;
  
  if (DAT_08a2b3fc != 0) {
    DAT_08a2b3fc = 0;
  }
  if ((*(char *)(param_1 + 1) == '\0') && (iVar1 = FUN_0881b73c(param_1), iVar1 < 1)) {
    if (DAT_08a32410 != 2) {
      if (DAT_08a32410 == 0) {
        *(undefined1 *)(param_1 + 3) = 1;
        FUN_0898c5f4(&DAT_08a32418,DAT_08a3245c + 0x4c,0x14);
      }
      else {
        DAT_08a32418 = 0;
      }
      FUN_0881bad8(param_1);
      return 0;
    }
    if (DAT_08a32414 == 0) {
      *(undefined1 *)(param_1 + 3) = 1;
      FUN_0898c5f4(&DAT_08a32418,DAT_08a3245c + 0x4c,0x14);
      FUN_0881bad8(param_1);
      return 0;
    }
    FUN_0881bad8(param_1);
    FUN_0881bdf0(param_1);
  }
  return 1;
}

