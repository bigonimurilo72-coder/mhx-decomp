// FUN_08987a9c @ 08987a9c (size 84)

void FUN_08987a9c(void)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_08986d9c();
  bVar1 = DAT_089c9eb8 != 0;
  for (; (!bVar1 && (piVar2 != (int *)0x0)); piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 1) == '\x03') {
      bVar1 = true;
    }
  }
  return;
}

