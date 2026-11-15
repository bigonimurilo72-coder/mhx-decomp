// FUN_08961158 @ 08961158 (size 676)

int FUN_08961158(ushort *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  
  iVar10 = 0;
  FUN_08963fd4();
  bVar1 = (byte)param_1[0x15];
  uVar11 = (uint)*param_1;
  puVar12 = param_1 + 8;
  if (bVar1 < 3) {
    if (1 < bVar1) {
      iVar10 = 1;
      if (*(int *)(param_1 + 6) != 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 6) + 0xc);
      }
      iVar7 = 0;
      iVar10 = uVar11 * 0xf0 + iVar10 * 0x160 + 0x20;
      puVar4 = param_1;
      if (uVar11 != 0) {
        do {
          if (*(int *)(*(int *)(puVar4 + 0x18) + 0x18) != 0) {
            iVar10 = iVar10 + *(int *)(*(int *)(*(int *)(puVar4 + 0x18) + 0x18) + -8) * 4;
          }
          iVar7 = iVar7 + 1;
          puVar4 = puVar4 + 0x28;
        } while (iVar7 < (int)uVar11);
      }
    }
  }
  else if (bVar1 < 4) {
    iVar10 = uVar11 * 0xf0 + 0x20;
  }
  iVar10 = FUN_089a4d08(iVar10);
  iVar7 = 0;
  puVar4 = puVar12;
  if (uVar11 != 0) {
    do {
      iVar7 = iVar7 + 1;
      iVar10 = iVar10 + (uint)(byte)puVar4[0x12] * 8;
      puVar4 = puVar4 + 0x28;
    } while (iVar7 < (int)uVar11);
  }
  iVar10 = FUN_089a4d08(iVar10);
  iVar7 = 0;
  if (uVar11 != 0) {
    do {
      uVar13 = (uint)(byte)puVar12[0x12];
      iVar10 = FUN_089a4d08(iVar10 + uVar13 * 4);
      if (bVar1 < 3) {
        if ((1 < bVar1) && (iVar10 = iVar10 + uVar13 * 0x30, uVar13 != 0)) {
          iVar5 = 1;
          do {
            bVar2 = iVar5 < (int)uVar13;
            iVar5 = iVar5 + 1;
          } while (bVar2);
        }
      }
      else if (bVar1 < 4) {
        iVar10 = iVar10 + uVar13 * 0x30;
      }
      iVar7 = iVar7 + 1;
      puVar12 = puVar12 + 0x28;
    } while (iVar7 < (int)uVar11);
  }
  uVar13 = 0;
  if (bVar1 == 3) {
    uVar6 = 0;
    if (uVar11 != 0) {
      do {
        uVar8 = 0;
        for (uVar9 = (uint)(byte)param_1[0x14]; uVar9 != 0; uVar9 = uVar9 >> 1) {
          uVar8 = uVar8 + 1;
        }
        if (uVar6 < uVar8) {
          uVar6 = uVar8;
        }
        uVar13 = uVar13 + 1;
        param_1 = param_1 + 0x28;
      } while (uVar13 < uVar11);
    }
    iVar10 = iVar10 + uVar6 * 0xc0;
  }
  uVar3 = FUN_089a4d08(iVar10);
  iVar10 = FUN_089a4d08(uVar3);
  if (bVar1 < 3) {
    if (1 < bVar1) {
      iVar10 = iVar10 + 0x184;
    }
  }
  else if (bVar1 < 4) {
    iVar10 = iVar10 + 0x184;
  }
  return iVar10;
}

