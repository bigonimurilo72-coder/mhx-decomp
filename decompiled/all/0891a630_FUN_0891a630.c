// FUN_0891a630 @ 0891a630 (size 116)

undefined4 FUN_0891a630(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 < *(uint *)(DAT_089d0f00 + 8)) {
    piVar1 = (int *)(DAT_089d0f00 + param_1 * 0x40 + 0x10);
    iVar4 = 0;
    iVar3 = 0;
    piVar2 = &DAT_089d0f04;
    DAT_089d0f84 = param_1;
    do {
      *piVar2 = iVar4;
      iVar5 = *piVar1;
      iVar3 = iVar3 + 1;
      piVar2[0x10] = iVar5;
      iVar4 = iVar4 + iVar5;
      piVar2 = piVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < 0x10);
    return 0;
  }
  return 0x80000003;
}

