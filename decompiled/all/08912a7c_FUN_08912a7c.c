// FUN_08912a7c @ 08912a7c (size 184)

undefined4 FUN_08912a7c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)*(char *)(param_1 + 0x74);
  if (0xe < iVar4) {
    return 1;
  }
  if (iVar4 < -1) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0xd0) * 1000;
  iVar3 = (&DAT_089b5648)[iVar4];
  uVar2 = 0;
  if ((iVar3 < iVar1 / 0x1e + iVar3) &&
     (iVar1 / 0x1e + iVar3 <
      *(int *)(&DAT_089b564c + iVar4 * 4) - *(int *)(&DAT_089b568c + iVar4 * 4))) {
    uVar2 = 1;
  }
  return uVar2;
}

