// FUN_0891e4f0 @ 0891e4f0 (size 92)

void FUN_0891e4f0(void)

{
  undefined2 *puVar1;
  int iVar2;
  
  FUN_0891e54c(&DAT_089d432c);
  iVar2 = 0;
  puVar1 = &DAT_089d433c;
  do {
    FUN_0891e54c(puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 8;
  } while (iVar2 < 0x10);
  return;
}

