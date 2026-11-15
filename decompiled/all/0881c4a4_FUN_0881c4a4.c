// FUN_0881c4a4 @ 0881c4a4 (size 104)

undefined4 FUN_0881c4a4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0881c594();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0881c868(param_1);
      *(undefined1 *)(param_1 + 4) = 0;
    }
    return 0;
  }
  return 1;
}

