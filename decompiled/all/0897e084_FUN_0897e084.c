// FUN_0897e084 @ 0897e084 (size 428)

int FUN_0897e084(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar1 = FUN_08925928(&DAT_08a2b3d0,(uint)*(byte *)(param_2 + 1) * 0x3c + 0x78);
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar2 = 0xe;
    do {
      puVar4 = (undefined4 *)(param_2 + 0x50 + iVar3);
      uVar5 = puVar4[1];
      *(undefined4 *)(iVar1 + iVar3) = *puVar4;
      ((undefined4 *)(iVar1 + iVar3))[1] = uVar5;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 8;
    } while (iVar2 != 0);
    iVar2 = 0;
    puVar4 = (undefined4 *)(iVar1 + 0x70);
    if (*(char *)(param_2 + 1) != '\0') {
      iVar6 = 0;
      iVar3 = 0;
      do {
        iVar8 = *(int *)(*(int *)(param_2 + 0x14) + iVar6);
        puVar7 = (undefined4 *)(**(int **)(param_2 + 0xc) + iVar3);
        uVar9 = puVar7[1];
        uVar10 = puVar7[2];
        *puVar4 = *puVar7;
        uVar5 = puVar7[3];
        puVar4[1] = uVar9;
        uVar9 = puVar7[4];
        puVar4[2] = uVar10;
        uVar11 = puVar7[5];
        puVar4[3] = uVar5;
        uVar5 = puVar7[6];
        puVar4[4] = uVar9;
        uVar10 = puVar7[7];
        puVar4[5] = uVar11;
        uVar11 = puVar7[8];
        puVar4[6] = uVar5;
        uVar9 = puVar7[9];
        puVar4[7] = uVar10;
        uVar10 = puVar7[10];
        puVar4[8] = uVar11;
        uVar5 = puVar7[0xb];
        puVar4[9] = uVar9;
        puVar4[10] = uVar10;
        puVar4[0xb] = uVar5;
        puVar4[0xc] = (*(uint *)(iVar8 + 8) & 0xff000000) >> 8 | 0x10000000;
        puVar4[0xd] = *(uint *)(iVar8 + 8) & 0xffffff | 0xa000000;
        puVar4[0xe] = 0xff000000;
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 0xf;
        iVar6 = iVar6 + 8;
        iVar3 = iVar3 + 0x30;
      } while (iVar2 < (int)(uint)*(byte *)(param_2 + 1));
    }
    *param_3 = puVar4;
    *puVar4 = 0xf000000;
    puVar4[1] = 0xc000000;
    return iVar1;
  }
  return 0;
}

