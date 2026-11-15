// FUN_08898154 @ 08898154 (size 76)

undefined4 FUN_08898154(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = &DAT_089b26f4;
  iVar1 = 0;
  do {
    if (*(ushort *)(param_1 + 0x314) <= (ushort)*pbVar3) {
      iVar1 = iVar1 << 2;
      goto LAB_08898194;
    }
    iVar2 = iVar1 + 1;
    pbVar3 = &DAT_089b26f5 + iVar1;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  iVar1 = iVar2 * 4;
LAB_08898194:
  return *(undefined4 *)((int)&DAT_089b26f8 + iVar1);
}

