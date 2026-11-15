// FUN_08960350 @ 08960350 (size 208)

void FUN_08960350(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x7c);
  uVar7 = *(int *)(param_1 + 0x78) + 0x10;
  uVar6 = uVar7 + (uint)*(ushort *)(param_1 + 0x68) * 0x50;
  do {
    bVar1 = *(byte *)(iVar8 + 1);
    uVar5 = 0;
    iVar4 = **(int **)(iVar8 + 0xc);
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar8 + 0x14) + iVar3);
      FUN_08960fd4(param_1,iVar4,*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3));
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x30;
      iVar3 = iVar3 + 8;
    } while (uVar5 < bVar1);
    uVar7 = uVar7 + 0x50;
    iVar8 = iVar8 + 0xf0;
  } while (uVar7 < uVar6);
  return;
}

