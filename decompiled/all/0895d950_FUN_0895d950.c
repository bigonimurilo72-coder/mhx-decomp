// FUN_0895d950 @ 0895d950 (size 640)

undefined4 FUN_0895d950(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  short *psVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  
  iVar1 = FUN_0895d5f8();
  if ((iVar1 != 0) && (iVar1 = *(int *)(param_1 + 0xc84), iVar1 != 0)) {
    puVar4 = *(ushort **)(iVar1 + 0xc);
    uVar6 = 0;
    puVar7 = puVar4;
    if (*puVar4 != 0) {
      do {
        puVar8 = *(uint **)(puVar7 + 2);
        uVar11 = (int)(uint)(ushort)puVar8[2] >> 8;
        *(ushort *)(puVar8 + 2) = (ushort)puVar8[2] + *(short *)((int)puVar8 + 10);
        uVar12 = 0;
        *puVar8 = 0;
        puVar13 = puVar8;
        if (*(byte *)((int)puVar8 + 7) != 0) {
          do {
            uVar2 = puVar13[3];
            uVar3 = uVar2 >> 0x18;
            if (uVar3 == uVar11) {
              *puVar8 = uVar2 & 0xffffff | 0x80000000;
              break;
            }
            if (uVar11 < uVar3) {
              if (uVar12 == 0) {
                *puVar8 = uVar2 & 0xffffff | 0x80000000;
              }
              else {
                uVar12 = puVar8[uVar12 + 2];
                uVar14 = ((uVar11 - (uVar12 >> 0x18)) * 0x100) / (uVar3 - (uVar12 >> 0x18));
                uVar3 = uVar12 >> 0x10 & 0xff;
                uVar11 = uVar12 >> 8 & 0xff;
                *puVar8 = ((((uVar2 >> 0x10 & 0xff) - uVar3) * uVar14 >> 8) + uVar3) * 0x10000 |
                          ((((uVar2 >> 8 & 0xff) - uVar11) * uVar14 >> 8) + uVar11) * 0x100 |
                          (((uVar2 & 0xff) - (uVar12 & 0xff)) * uVar14 >> 8) + (uVar12 & 0xff) |
                          0x80000000;
              }
              break;
            }
            uVar12 = uVar12 + 1;
            puVar13 = puVar13 + 1;
          } while (uVar12 < *(byte *)((int)puVar8 + 7));
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar6 < *puVar4);
      iVar1 = *(int *)(param_1 + 0xc84);
    }
    if ((iVar1 != 0) && (psVar5 = *(short **)(iVar1 + 0xc), *psVar5 != 0)) {
      uVar6 = 0;
      iVar9 = param_1;
      if (*(int *)(param_1 + 0xc00) == 0) {
        iVar9 = *(int *)(iVar1 + 0x14);
      }
      else {
        do {
          iVar1 = *(int *)(iVar9 + 0xc04);
          if ((*(byte *)(iVar1 + 1) & 4) == 0) {
            uVar11 = *(uint *)(param_1 + 0xc00);
          }
          else {
            *(undefined4 *)(iVar1 + 8) =
                 **(undefined4 **)(psVar5 + (uint)*(byte *)(iVar1 + 2) * 2 + 2);
            uVar11 = *(uint *)(param_1 + 0xc00);
          }
          uVar6 = uVar6 + 1;
          iVar9 = iVar9 + 4;
        } while (uVar6 < uVar11);
        iVar1 = *(int *)(param_1 + 0xc84);
        iVar9 = *(int *)(iVar1 + 0x14);
      }
      uVar6 = 0;
      iVar10 = 0;
      if (iVar9 != 0) {
        do {
          iVar9 = *(int *)(iVar1 + iVar10 + 0x18);
          if ((*(byte *)(iVar9 + 1) & 4) == 0) {
            uVar11 = *(uint *)(iVar1 + 0x14);
          }
          else {
            *(undefined4 *)(iVar9 + 8) =
                 **(undefined4 **)(psVar5 + (uint)*(byte *)(iVar9 + 2) * 2 + 2);
            iVar1 = *(int *)(param_1 + 0xc84);
            uVar11 = *(uint *)(iVar1 + 0x14);
          }
          uVar6 = uVar6 + 1;
          iVar10 = iVar10 + 4;
        } while (uVar6 < uVar11);
      }
    }
  }
  return 0;
}

