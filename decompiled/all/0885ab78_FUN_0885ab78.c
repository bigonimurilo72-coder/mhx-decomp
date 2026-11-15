// FUN_0885ab78 @ 0885ab78 (size 104)

void FUN_0885ab78(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    FUN_0880701c(param_1,0,0,0x10);
  }
  iVar1 = FUN_0885ac50(param_1);
  if (iVar1 == 0) {
    FUN_08804020(param_1);
  }
  return;
}

