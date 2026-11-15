// FUN_08821714 @ 08821714 (size 28)

undefined1 FUN_08821714(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 3) != '\0') {
    *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + -1;
    uVar1 = *(undefined1 *)(param_1 + 3);
  }
  return uVar1;
}

