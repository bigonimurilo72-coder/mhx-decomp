// FUN_0895e034 @ 0895e034 (size 616)

void FUN_0895e034(int param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  ushort *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  
  if (*param_2 != 0x54494c) {
    FUN_0898c248("classLIGHT::Invalid data format.\n");
    return;
  }
  if ((short)param_2[1] == 9) {
    *(int **)(param_1 + 0xc84) = param_2;
  }
  else {
    if ((short)param_2[1] != 0xb) {
      FUN_0898c248("classLIGHT::Invalid data version.\n");
      return;
    }
    *(int **)(param_1 + 0xc84) = param_2;
  }
  param_2[2] = (int)param_2 + param_2[2];
  *(int *)(*(int *)(param_1 + 0xc84) + 0xc) =
       (int)param_2 + *(int *)(*(int *)(param_1 + 0xc84) + 0xc);
  *(int *)(*(int *)(param_1 + 0xc84) + 0x10) =
       (int)param_2 + *(int *)(*(int *)(param_1 + 0xc84) + 0x10);
  iVar3 = *(int *)(param_1 + 0xc84);
  uVar6 = 0;
  puVar9 = (uint *)(iVar3 + 0x14);
  puVar7 = puVar9;
  if (*puVar9 == 0) {
    sVar2 = (short)param_2[1];
  }
  else {
    do {
      uVar6 = uVar6 + 1;
      puVar7[1] = (int)param_2 + puVar7[1];
      puVar7 = puVar7 + 1;
    } while (uVar6 < *puVar9);
    iVar3 = *(int *)(param_1 + 0xc84);
    sVar2 = (short)param_2[1];
  }
  puVar7 = (uint *)(iVar3 + 0x14);
  if (sVar2 == 9) {
    uVar6 = 0;
    puVar9 = puVar7;
    if (*puVar7 == 0) {
      iVar10 = *(int *)(iVar3 + 8);
      goto LAB_0895e168;
    }
    do {
      uVar6 = uVar6 + 1;
      *(byte *)puVar9[1] = *(byte *)puVar9[1] | 0xf8;
      puVar9 = puVar9 + 1;
    } while (uVar6 < *puVar7);
    iVar3 = *(int *)(param_1 + 0xc84);
  }
  iVar10 = *(int *)(iVar3 + 8);
LAB_0895e168:
  uVar5 = 0;
  uVar6 = *(int *)(iVar10 + 0x10) * *(int *)(iVar10 + 0x14);
  if (uVar6 == 0) {
    puVar8 = *(ushort **)(iVar3 + 0xc);
  }
  else {
    do {
      uVar11 = 0;
      puVar9 = (uint *)((int)param_2 + *(int *)(iVar10 + 0x18));
      *(uint **)(iVar10 + 0x18) = puVar9;
      puVar7 = puVar9;
      if (*puVar9 != 0) {
        do {
          uVar11 = uVar11 + 1;
          puVar7[1] = (int)param_2 + puVar7[1];
          puVar7 = puVar7 + 1;
        } while (uVar11 < *puVar9);
      }
      uVar5 = uVar5 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar5 < uVar6);
    iVar3 = *(int *)(param_1 + 0xc84);
    puVar8 = *(ushort **)(iVar3 + 0xc);
  }
  uVar6 = 0;
  puVar4 = puVar8;
  if (*puVar8 == 0) {
    *(undefined4 *)(param_1 + 0xc88) = 0;
  }
  else {
    do {
      uVar6 = uVar6 + 1;
      *(int *)(puVar4 + 2) = (int)param_2 + *(int *)(puVar4 + 2);
      puVar4 = puVar4 + 2;
    } while (uVar6 < *puVar8);
    iVar3 = *(int *)(param_1 + 0xc84);
    *(undefined4 *)(param_1 + 0xc88) = 0;
  }
  puVar9 = (uint *)(iVar3 + 0x14);
  uVar6 = 0;
  puVar7 = puVar9;
  if (*puVar9 != 0) {
    do {
      uVar5 = puVar7[1];
      bVar1 = *(byte *)(uVar5 + 1);
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 0x40) == 0) {
          iVar3 = *(int *)(param_1 + 0xc88);
        }
        else {
          iVar3 = *(int *)(param_1 + 0xc88);
          *(int *)(param_1 + 0xc88) = iVar3 + 1;
          *(uint *)(param_1 + iVar3 * 4 + 0xc8c) = uVar5;
          iVar3 = *(int *)(param_1 + 0xc88);
        }
        if (iVar3 == 0x20) {
          return;
        }
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < *puVar9);
  }
  return;
}

