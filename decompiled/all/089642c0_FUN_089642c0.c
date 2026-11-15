// FUN_089642c0 @ 089642c0 (size 648)

void FUN_089642c0(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  ushort *puVar12;
  
  uVar2 = *param_1;
  bVar1 = (byte)param_1[0x15];
  if ((*(byte *)((int)param_1 + 5) & 0x80) == 0) {
    return;
  }
  *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) & 0x7f;
  iVar3 = -(int)param_1;
  if (*(int *)(param_1 + 6) != 0) {
    uVar4 = FUN_089a4e28(*(int *)(param_1 + 6),iVar3);
    *(undefined4 *)(param_1 + 6) = uVar4;
  }
  iVar5 = *(int *)(param_1 + 0x20);
  puVar12 = param_1 + 8;
  do {
    if (iVar5 != 0) {
      FUN_089a4e30(puVar12 + 0x18,iVar3);
    }
    iVar5 = *(int *)(puVar12 + 0x10);
    FUN_089a4e40(puVar12 + 0x10,iVar3);
    uVar11 = (uint)(byte)puVar12[0x12];
    if (bVar1 == 1) {
      iVar6 = iVar5 + 4;
      if (*(char *)((int)puVar12 + 0x39) != '\0') {
        uVar7 = 0;
        iVar6 = 0;
        do {
          uVar8 = 0;
          iVar9 = iVar5;
          do {
            uVar8 = uVar8 + 1;
            piVar10 = (int *)(*(int *)(iVar9 + 0x14) + iVar6);
            *piVar10 = *piVar10 - (int)param_1;
            iVar9 = iVar9 + 0x1c;
          } while (uVar8 < uVar11);
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar7 < *(byte *)((int)puVar12 + 0x39));
        uVar7 = 0;
        iVar6 = iVar5;
        do {
          FUN_089a4e50(iVar6 + 0x14,iVar3);
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (uVar7 < uVar11);
        goto LAB_089643e8;
      }
    }
    else {
LAB_089643e8:
      iVar6 = iVar5 + 4;
    }
    do {
      FUN_089a4e60(iVar6,iVar3);
      FUN_089a4e70(iVar5 + 8,iVar3);
      FUN_089a4e80(iVar5 + 0xc,iVar3);
      piVar10 = *(int **)(iVar5 + 0x18);
      if (piVar10 != (int *)0x0) {
        iVar6 = piVar10[-2];
        FUN_089a4e90(iVar5 + 0x18,iVar3);
        do {
          iVar6 = iVar6 + -1;
          *piVar10 = *piVar10 - (int)param_1;
          piVar10 = piVar10 + 1;
        } while (iVar6 != 0);
      }
      if (bVar1 == 0) {
        FUN_089a4e60(iVar5 + 4,iVar3);
        FUN_089a4e70(iVar5 + 8,iVar3);
        FUN_089a4e80(iVar5 + 0xc,iVar3);
        FUN_089a4ea0(iVar5 + 0x10,iVar3);
        FUN_089a4eb0(iVar5 + 0x14,iVar3);
LAB_089644fc:
        iVar5 = iVar5 + 0x1c;
      }
      else {
        if (bVar1 < 2) {
          FUN_089a4e60(iVar5 + 4,iVar3);
          FUN_089a4e70(iVar5 + 8,iVar3);
          FUN_089a4e80(iVar5 + 0xc,iVar3);
          FUN_089a4ec0(iVar5 + 0x10,iVar3);
          goto LAB_089644fc;
        }
        if (bVar1 < 3) {
          FUN_089a4ed0(iVar5 + 4,iVar3);
          FUN_089a4ee0(iVar5 + 8,iVar3);
          goto LAB_089644fc;
        }
      }
      uVar11 = uVar11 - 1;
      iVar6 = iVar5 + 4;
    } while (uVar11 != 0);
    if (param_1 + 8 + (uint)uVar2 * 0x28 <= puVar12 + 0x28) {
      return;
    }
    iVar5 = *(int *)(puVar12 + 0x40);
    puVar12 = puVar12 + 0x28;
  } while( true );
}

