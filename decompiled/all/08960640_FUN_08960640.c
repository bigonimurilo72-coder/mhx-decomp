// FUN_08960640 @ 08960640 (size 648)

int FUN_08960640(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  
  uVar2 = (uint)*(byte *)(param_2 + 1);
  iVar4 = 0;
  iVar1 = uVar2 * 0x30 + 0x70;
  if (uVar2 != 0) {
    piVar6 = *(int **)(param_2 + 0x14);
    do {
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + ((uint)*(byte *)(*piVar6 + 0xc) * 0xd + 3) * 4;
      piVar6 = piVar6 + 2;
    } while (iVar4 < (int)uVar2);
  }
  iVar1 = FUN_08925928(&DAT_08a2b3d0,iVar1 + 8);
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar7 = 0xe;
    do {
      puVar8 = (undefined4 *)(param_2 + 0x50 + iVar4);
      uVar9 = puVar8[1];
      *(undefined4 *)(iVar1 + iVar4) = *puVar8;
      ((undefined4 *)(iVar1 + iVar4))[1] = uVar9;
      iVar7 = iVar7 + -1;
      iVar4 = iVar4 + 8;
    } while (iVar7 != 0);
    iVar4 = 0;
    puVar8 = (undefined4 *)(iVar1 + 0x70);
    if (*(char *)(param_2 + 1) != '\0') {
      iVar11 = 0;
      iVar7 = 0;
      do {
        iVar12 = *(int *)(*(int *)(param_2 + 0x14) + iVar11);
        puVar10 = (undefined4 *)(**(int **)(param_2 + 0xc) + iVar7);
        puVar8 = (undefined4 *)FUN_089608c8(param_1,iVar12,puVar8);
        uVar3 = puVar10[1];
        uVar5 = puVar10[2];
        *puVar8 = *puVar10;
        uVar9 = puVar10[3];
        puVar8[1] = uVar3;
        uVar3 = puVar10[4];
        puVar8[2] = uVar5;
        uVar5 = puVar10[5];
        puVar8[3] = uVar9;
        uVar9 = puVar10[6];
        puVar8[4] = uVar3;
        uVar3 = puVar10[7];
        puVar8[5] = uVar5;
        uVar5 = puVar10[8];
        puVar8[6] = uVar9;
        uVar9 = puVar10[9];
        puVar8[7] = uVar3;
        uVar3 = puVar10[10];
        puVar8[8] = uVar5;
        uVar5 = puVar10[0xb];
        puVar8[9] = uVar9;
        puVar8[10] = uVar3;
        puVar8[0xb] = uVar5;
        puVar8[0xc] = (*(uint *)(iVar12 + 8) & 0xff000000) >> 8 | 0x10000000;
        puVar8[0xd] = *(uint *)(iVar12 + 8) & 0xffffff | 0xa000000;
        puVar8[0xe] = 0xff000000;
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 0xf;
        iVar11 = iVar11 + 8;
        iVar7 = iVar7 + 0x30;
      } while (iVar4 < (int)(uint)*(byte *)(param_2 + 1));
    }
    *param_3 = puVar8;
    *puVar8 = 0xf000000;
    puVar8[1] = 0xc000000;
    return iVar1;
  }
  return 0;
}

