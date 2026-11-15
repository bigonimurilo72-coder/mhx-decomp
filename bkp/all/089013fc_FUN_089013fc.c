// FUN_089013fc @ 089013fc (size 76)

void FUN_089013fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x78) == *(int *)(iVar1 + 8))) {
    FUN_0894e5c4(iVar1);
  }
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

