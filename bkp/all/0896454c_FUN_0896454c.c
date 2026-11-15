// FUN_0896454c @ 0896454c (size 520)

void FUN_0896454c(uint *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  if ((*param_1 & 0x40) == 0) {
    FUN_089274c0(param_1 + 4,param_1 + 0x18);
    fVar11 = (float)param_1[0x38];
    fVar12 = (float)param_1[0x39];
    param_1[4] = (uint)((float)param_1[4] * fVar11);
    param_1[5] = (uint)((float)param_1[5] * fVar11);
    param_1[6] = (uint)((float)param_1[6] * fVar11);
    param_1[7] = (uint)((float)param_1[7] * fVar11);
    param_1[8] = (uint)((float)param_1[8] * fVar12);
    fVar11 = (float)param_1[0x3a];
    param_1[9] = (uint)((float)param_1[9] * fVar12);
    param_1[10] = (uint)((float)param_1[10] * fVar12);
    param_1[0xb] = (uint)((float)param_1[0xb] * fVar12);
    param_1[0xc] = (uint)((float)param_1[0xc] * fVar11);
    param_1[0xd] = (uint)((float)param_1[0xd] * fVar11);
    param_1[0xe] = (uint)((float)param_1[0xe] * fVar11);
    param_1[0x13] = 0x3f800000;
    param_1[0xf] = (uint)((float)param_1[0xf] * fVar11);
    iVar9 = 0;
    iVar8 = 0;
    iVar10 = 0;
    do {
      cVar1 = *(char *)(param_1[0x1c] + iVar9);
      iVar7 = param_1[0x24] + iVar8;
      iVar6 = param_1[0x20] + iVar10;
      if (cVar1 == '\x18') {
LAB_08964710:
        uVar2 = *(ushort *)((int)param_1 + 0x6a);
      }
      else {
        if ((cVar1 != '\b') && (cVar1 != '\x02')) {
          FUN_089266d4(iVar7,*(undefined4 *)(iVar6 + 0xc0),iVar6);
          FUN_089266d4(param_1[0x42] + iVar8,iVar7,iVar6 + 0x40);
          goto LAB_08964710;
        }
        FUN_08926c08(iVar7,iVar6 + 200);
        uVar4 = *(undefined4 *)(iVar6 + 0x34);
        uVar5 = *(undefined4 *)(iVar6 + 0x38);
        *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar6 + 0x30);
        uVar3 = *(undefined4 *)(iVar6 + 0x3c);
        *(undefined4 *)(iVar7 + 0x34) = uVar4;
        *(undefined4 *)(iVar7 + 0x38) = uVar5;
        *(undefined4 *)(iVar7 + 0x3c) = uVar3;
        if (*(int *)(iVar6 + 0xc0) != 0) {
          FUN_089266d4(iVar7,*(int *)(iVar6 + 0xc0),iVar7);
        }
        FUN_089266d4(param_1[0x42] + iVar8,iVar7,iVar6 + 0x40);
        uVar2 = *(ushort *)((int)param_1 + 0x6a);
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x40;
      iVar10 = iVar10 + 0xe0;
    } while (iVar9 < (int)(uint)uVar2);
  }
  return;
}

