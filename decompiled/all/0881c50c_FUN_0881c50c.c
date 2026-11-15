// FUN_0881c50c @ 0881c50c (size 136)

int FUN_0881c50c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0881c594();
  if (iVar1 == -1) {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0881c868(param_1);
      *(undefined1 *)(param_1 + 4) = 0;
    }
  }
  else if ((iVar1 == -2) && (*(char *)(param_1 + 4) == '\0')) {
    iVar1 = -1;
  }
  return iVar1;
}

