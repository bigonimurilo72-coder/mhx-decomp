// FUN_08960444 @ 08960444 (size 256)

void FUN_08960444(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x7c) + param_2 * 0xf0;
  piVar5 = *(int **)(iVar6 + 0xc);
  bVar1 = *(byte *)(iVar6 + 1);
  iVar4 = 0;
  if (bVar1 != 0) {
    iVar3 = 0;
    do {
      uVar2 = FUN_089804b8(*(undefined4 *)(param_1 + 0x8c),
                           *(undefined1 *)(*(int *)(*(int *)(iVar6 + 0x14) + iVar3) + 2),param_3);
      *(uint *)(*piVar5 + 8) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      iVar4 = iVar4 + 1;
      *(uint *)(*piVar5 + 0xc) = uVar2 & 0xffffff | 0xb0000000;
      iVar3 = iVar3 + 8;
    } while (iVar4 < (int)(uint)bVar1);
  }
  return;
}

