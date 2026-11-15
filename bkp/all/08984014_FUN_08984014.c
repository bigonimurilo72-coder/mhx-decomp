// FUN_08984014 @ 08984014 (size 1392)

void FUN_08984014(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  
  iVar2 = param_1 * 0x4c;
  uVar1 = (&DAT_089ec110)[param_1 * 0x13];
  puVar10 = *(undefined1 **)(&DAT_089ec0f8 + iVar2);
  if ((uVar1 & 1) == 0) {
    iVar5 = *(int *)(&DAT_089ec118 + iVar2);
    if ((uVar1 & 0x200) != 0) {
      uVar1 = 0;
      puVar3 = param_2;
      if (*(int *)(&DAT_089ec0fc + iVar2) < iVar5 + 0x70) {
        do {
          uVar1 = uVar1 + 1;
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        } while (uVar1 < 0x70);
        uVar1 = 0;
        iVar5 = *(int *)(&DAT_089ec118 + param_1 * 0x4c);
        iVar2 = *(int *)(&DAT_089ec0fc + param_1 * 0x4c);
        puVar10 = puVar10 + iVar5;
        if (iVar2 != iVar5) {
          do {
            uVar1 = uVar1 + 1;
            *param_2 = *puVar10;
            puVar10 = puVar10 + 1;
            param_2 = param_2 + 1;
          } while (uVar1 < (uint)(iVar2 - iVar5));
        }
        goto LAB_08984114;
      }
      puVar10 = puVar10 + iVar5;
      do {
        uVar1 = uVar1 + 1;
        *param_2 = *puVar10;
        puVar10 = puVar10 + 1;
        param_2 = param_2 + 1;
      } while (uVar1 < 0x70);
LAB_08984170:
      puVar10 = &DAT_089ec0f8 + param_1 * 0x4c;
      iVar2 = *(int *)(&DAT_089ec118 + param_1 * 0x4c) + 0x70;
      goto LAB_089840a8;
    }
    uVar1 = 0;
    puVar3 = param_2;
    if (*(int *)(&DAT_089ec0fc + iVar2) < iVar5 + 0x38) {
      do {
        uVar1 = uVar1 + 1;
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (uVar1 < 0x70);
      uVar1 = 0;
      iVar5 = *(int *)(&DAT_089ec118 + param_1 * 0x4c);
      iVar2 = *(int *)(&DAT_089ec0fc + param_1 * 0x4c);
      puVar10 = puVar10 + iVar5;
      if (iVar2 != iVar5) {
        do {
          uVar1 = uVar1 + 1;
          *param_2 = *puVar10;
          puVar10 = puVar10 + 1;
          param_2 = param_2 + 1;
        } while (uVar1 < (uint)(iVar2 - iVar5));
      }
LAB_08984114:
      (&DAT_089ec114)[param_1 * 0x13] = 0;
      *(undefined4 *)(&DAT_089ec118 + param_1 * 0x4c) = 0;
      return;
    }
    puVar10 = puVar10 + iVar5;
    do {
      uVar1 = uVar1 + 1;
      *param_2 = *puVar10;
      puVar10 = puVar10 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 < 0x38);
LAB_08984090:
    puVar10 = &DAT_089ec0f8 + param_1 * 0x4c;
    iVar2 = *(int *)(&DAT_089ec118 + param_1 * 0x4c) + 0x38;
    goto LAB_089840a8;
  }
  if ((uVar1 & 0x200) == 0) {
    iVar5 = *(int *)(&DAT_089ec0fc + iVar2);
    if (0x37 < iVar5) {
      iVar2 = *(int *)(&DAT_089ec118 + iVar2);
      uVar1 = iVar5 - iVar2;
      if (iVar2 + 0x38 < iVar5) {
        puVar10 = puVar10 + iVar2;
        uVar1 = 0;
        do {
          uVar1 = uVar1 + 1;
          *param_2 = *puVar10;
          puVar10 = puVar10 + 1;
          param_2 = param_2 + 1;
        } while (uVar1 < 0x38);
        goto LAB_08984090;
      }
      puVar4 = puVar10 + iVar2;
      uVar7 = 0;
      puVar3 = param_2;
      if (uVar1 != 0) {
        do {
          uVar7 = uVar7 + 1;
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar7 < uVar1);
      }
      param_2 = param_2 + uVar1;
      *(undefined4 *)(&DAT_089ec118 + param_1 * 0x4c) = 0;
      uVar7 = 0;
      if (uVar1 != 0x38) {
        do {
          uVar7 = uVar7 + 1;
          *param_2 = *puVar10;
          puVar10 = puVar10 + 1;
          param_2 = param_2 + 1;
        } while (uVar7 < 0x38 - uVar1);
      }
      iVar2 = 0x38;
LAB_089842dc:
      iVar2 = iVar2 - uVar1;
      puVar10 = &DAT_089ec0f8 + param_1 * 0x4c;
LAB_089840a8:
      *(int *)(puVar10 + 0x20) = iVar2;
      return;
    }
    uVar7 = 0;
    uVar1 = iVar5 - *(int *)(&DAT_089ec118 + iVar2);
    puVar4 = puVar10 + *(int *)(&DAT_089ec118 + iVar2);
    puVar3 = param_2;
    if (uVar1 != 0) {
      do {
        uVar7 = uVar7 + 1;
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar7 < uVar1);
    }
    param_1 = param_1 * 0x4c;
    uVar7 = 0x38 - uVar1;
    puVar3 = &DAT_089ec0f8 + param_1;
    *(undefined4 *)(&DAT_089ec118 + param_1) = 0;
    while( true ) {
      uVar9 = *(uint *)(&DAT_089ec0fc + param_1);
      puVar4 = param_2 + uVar1;
      if ((int)uVar7 <= (int)uVar9) break;
      uVar8 = 0;
      puVar6 = puVar10;
      if (uVar9 != 0) {
        do {
          uVar8 = uVar8 + 1;
          *puVar4 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar8 < uVar9);
      }
      uVar7 = uVar7 - *(int *)(&DAT_089ec0fc + param_1);
      uVar1 = uVar1 + *(int *)(&DAT_089ec0fc + param_1);
    }
    param_2 = param_2 + uVar1;
    uVar1 = 0;
    if (uVar7 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *param_2 = *puVar10;
        puVar10 = puVar10 + 1;
        param_2 = param_2 + 1;
      } while (uVar1 < uVar7);
    }
  }
  else {
    iVar2 = param_1 * 0x4c;
    iVar5 = *(int *)(&DAT_089ec0fc + iVar2);
    if (0x6f < iVar5) {
      iVar2 = *(int *)(&DAT_089ec118 + iVar2);
      uVar1 = iVar5 - iVar2;
      if (iVar2 + 0x70 < iVar5) {
        puVar10 = puVar10 + iVar2;
        uVar1 = 0;
        do {
          uVar1 = uVar1 + 1;
          *param_2 = *puVar10;
          puVar10 = puVar10 + 1;
          param_2 = param_2 + 1;
        } while (uVar1 < 0x70);
        goto LAB_08984170;
      }
      puVar4 = puVar10 + iVar2;
      uVar7 = 0;
      puVar3 = param_2;
      if (uVar1 != 0) {
        do {
          uVar7 = uVar7 + 1;
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar7 < uVar1);
      }
      param_2 = param_2 + uVar1;
      *(undefined4 *)(&DAT_089ec118 + param_1 * 0x4c) = 0;
      uVar7 = 0;
      if (uVar1 != 0x70) {
        do {
          uVar7 = uVar7 + 1;
          *param_2 = *puVar10;
          puVar10 = puVar10 + 1;
          param_2 = param_2 + 1;
        } while (uVar7 < 0x70 - uVar1);
      }
      iVar2 = 0x70;
      goto LAB_089842dc;
    }
    uVar7 = 0;
    uVar1 = iVar5 - *(int *)(&DAT_089ec118 + iVar2);
    puVar4 = puVar10 + *(int *)(&DAT_089ec118 + iVar2);
    puVar3 = param_2;
    if (uVar1 != 0) {
      do {
        uVar7 = uVar7 + 1;
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar7 < uVar1);
    }
    param_1 = param_1 * 0x4c;
    uVar7 = 0x70 - uVar1;
    puVar3 = &DAT_089ec0f8 + param_1;
    *(undefined4 *)(&DAT_089ec118 + param_1) = 0;
    while( true ) {
      uVar9 = *(uint *)(&DAT_089ec0fc + param_1);
      puVar4 = param_2 + uVar1;
      if ((int)uVar7 <= (int)uVar9) break;
      uVar8 = 0;
      puVar6 = puVar10;
      if (uVar9 != 0) {
        do {
          uVar8 = uVar8 + 1;
          *puVar4 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar8 < uVar9);
      }
      uVar7 = uVar7 - *(int *)(&DAT_089ec0fc + param_1);
      uVar1 = uVar1 + *(int *)(&DAT_089ec0fc + param_1);
    }
    param_2 = param_2 + uVar1;
    uVar1 = 0;
    if (uVar7 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *param_2 = *puVar10;
        puVar10 = puVar10 + 1;
        param_2 = param_2 + 1;
      } while (uVar1 < uVar7);
      iVar2 = *(int *)(&DAT_089ec118 + param_1);
      goto LAB_089843b8;
    }
  }
  iVar2 = *(int *)(puVar3 + 0x20);
LAB_089843b8:
  *(uint *)(puVar3 + 0x20) = iVar2 + uVar7;
  return;
}

