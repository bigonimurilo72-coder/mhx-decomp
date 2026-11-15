// FUN_08960554 @ 08960554 (size 236)

void FUN_08960554(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = *(int *)(param_1 + 0x7c) + param_2 * 0xf0;
  bVar1 = *(byte *)(iVar3 + 1);
  uVar7 = 0;
  iVar6 = 0;
  iVar5 = 0;
  do {
    uVar4 = (uint)*(byte *)(*(int *)(*(int *)(iVar3 + 0x14) + iVar6) + 2);
    bVar2 = *(byte *)(*(int *)(param_1 + 0x8c) + uVar4 * 0x20 + 0xb);
    uVar7 = uVar7 + 1;
    iVar6 = iVar6 + 8;
    *(uint *)(**(int **)(iVar3 + 0xc) + iVar5 + 0x20) =
         (uint)((float)param_3 /
               (float)(1 << (*(byte *)(*(int *)(param_1 + 0x8c) + uVar4 * 0x20 + 10) & 0x1f))) >> 8
         | 0x4a000000;
    *(uint *)(**(int **)(iVar3 + 0xc) + iVar5 + 0x24) =
         (uint)((float)param_4 / (float)(1 << (bVar2 & 0x1f))) >> 8 | 0x4b000000;
    iVar5 = iVar5 + 0x30;
  } while (uVar7 < bVar1);
  return;
}

