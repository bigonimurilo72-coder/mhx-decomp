// FUN_08963fd4 @ 08963fd4 (size 744)

void FUN_08963fd4(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  
  uVar2 = *param_1;
  bVar1 = (byte)param_1[0x15];
  if ((*(byte *)((int)param_1 + 5) & 0x80) != 0) {
    return;
  }
  *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) | 0x80;
  if (*(int *)(param_1 + 6) != 0) {
    FUN_089a4d18(param_1 + 6,param_1);
  }
  if (0xfe < *(uint *)(param_1 + 4)) {
    FUN_089a4d28(param_1 + 4,param_1);
    if (bVar1 == 0) {
      FUN_089a4d38(*(int *)(param_1 + 4) + 0x20,param_1);
    }
    else if (bVar1 < 2) {
      FUN_089a4d48(*(int *)(param_1 + 4) + 8,param_1);
    }
  }
  iVar4 = *(int *)(param_1 + 0x20);
  puVar11 = param_1 + 8;
LAB_089640a8:
  if (iVar4 != 0) {
    FUN_089a4d58(puVar11 + 0x18,param_1);
  }
  FUN_089a4d68(puVar11 + 0x10,param_1);
  uVar10 = (uint)(byte)puVar11[0x12];
  iVar4 = *(int *)(puVar11 + 0x10);
  if ((bVar1 == 1) && (*(char *)((int)puVar11 + 0x39) != '\0')) {
    uVar6 = 0;
    iVar8 = iVar4;
    do {
      FUN_089a4d78(iVar8 + 0x14,param_1);
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (uVar6 < uVar10);
    uVar6 = 0;
    iVar8 = 0;
    do {
      uVar7 = 0;
      iVar9 = iVar4;
      do {
        FUN_089a4d88(*(int *)(iVar9 + 0x14) + iVar8,param_1);
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + 0x1c;
      } while (uVar7 < uVar10);
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 4;
    } while (uVar6 < *(byte *)((int)puVar11 + 0x39));
  }
  iVar8 = *(int *)(iVar4 + 0x18);
  do {
    if (iVar8 != 0) {
      FUN_089a4d98(iVar4 + 0x18,param_1);
      piVar5 = *(int **)(iVar4 + 0x18);
      iVar8 = piVar5[-2];
      do {
        iVar8 = iVar8 + -1;
        *piVar5 = *piVar5 + (int)param_1;
        piVar5 = piVar5 + 1;
      } while (iVar8 != 0);
    }
    if (bVar1 == 0) {
      FUN_089a4da8(iVar4 + 4,param_1);
      FUN_089a4db8(iVar4 + 8,param_1);
      FUN_089a4dc8(iVar4 + 0xc,param_1);
      FUN_089a4dd8(iVar4 + 0x10,param_1);
      FUN_089a4de8(iVar4 + 0x14,param_1);
LAB_08964270:
      iVar4 = iVar4 + 0x1c;
    }
    else {
      if (bVar1 < 2) {
        FUN_089a4da8(iVar4 + 4,param_1);
        FUN_089a4db8(iVar4 + 8,param_1);
        FUN_089a4dc8(iVar4 + 0xc,param_1);
        FUN_089a4df8(iVar4 + 0x10,param_1);
        goto LAB_08964270;
      }
      if (bVar1 < 4) {
        FUN_089a4e08(iVar4 + 4,param_1);
        FUN_089a4e18(iVar4 + 8,param_1);
        cVar3 = '\0';
        if (bVar1 == 2) {
          iVar9 = 0;
          iVar8 = iVar4;
          cVar3 = '\0';
          do {
            if (-1 < *(char *)(iVar8 + 0x10)) {
              cVar3 = cVar3 + '\x01';
            }
            iVar9 = iVar9 + 1;
            iVar8 = iVar9 + iVar4;
          } while (iVar9 < 8);
        }
        *(char *)(iVar4 + 0xc) = cVar3;
        goto LAB_08964270;
      }
    }
    uVar10 = uVar10 - 1;
    if (uVar10 == 0) break;
    iVar8 = *(int *)(iVar4 + 0x18);
  } while( true );
  if (param_1 + 8 + (uint)uVar2 * 0x28 <= puVar11 + 0x28) {
    return;
  }
  iVar4 = *(int *)(puVar11 + 0x40);
  puVar11 = puVar11 + 0x28;
  goto LAB_089640a8;
}

