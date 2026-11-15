// FUN_0895ce84 @ 0895ce84 (size 124)

void FUN_0895ce84(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1 + 0x14);
  *(uint **)(param_1 + 0x10) = param_2;
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  puVar3 = param_2;
  do {
    puVar1 = puVar3;
    puVar3 = puVar1 + 2;
    *puVar1 = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar1[1] = (uint)puVar3 & 0xffffff | 0x8000000;
    *puVar4 = puVar1;
    puVar4 = puVar4 + 1;
  } while (puVar3 < param_2 + iVar2 * 2);
  *puVar3 = 0xf000000;
  puVar1[3] = 0xc000000;
  *puVar4 = puVar3;
  return;
}

