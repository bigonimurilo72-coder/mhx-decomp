// FUN_088987fc @ 088987fc (size 108)

void FUN_088987fc(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_089b25e8;
  iVar2 = 0;
  do {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),*puVar1,0x8000000);
    iVar3 = iVar2 + 1;
    puVar1 = &DAT_089b25e9 + iVar2;
    iVar2 = iVar3;
  } while (iVar3 < 10);
  return;
}

