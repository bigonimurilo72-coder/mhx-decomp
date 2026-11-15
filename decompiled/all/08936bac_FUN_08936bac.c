// FUN_08936bac @ 08936bac (size 60)

void FUN_08936bac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar2 + 1;
    *(uint *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x7c) + iVar1 + 0xa4) =
         *(byte *)(param_1 + 0x70) | 0x5d000000;
    iVar1 = iVar1 + 0xf0;
  } while (iVar2 < 8);
  return;
}

