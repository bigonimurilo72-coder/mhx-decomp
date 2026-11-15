// FUN_08965924 @ 08965924 (size 140)

uint FUN_08965924(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_08966cd8();
  if (iVar1 == 0) {
    return 0x10;
  }
  uVar2 = *(uint *)(iVar1 + 0x554);
  if ((uVar2 & 0x80000) == 0) {
    *(uint *)(iVar1 + 0x554) = uVar2 | 8;
    if (((uVar2 & 0x10) != 0) && (*(int *)(iVar1 + 0x568) == 0x100)) {
      return *(uint *)(iVar1 + 0x558) & 3;
    }
    return *(uint *)(iVar1 + 0x558);
  }
  return 0;
}

