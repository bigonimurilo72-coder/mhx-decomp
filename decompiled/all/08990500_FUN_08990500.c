// FUN_08990500 @ 08990500 (size 684)

void FUN_08990500(undefined4 param_1,int param_2)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  
  if (param_2 == 0) {
    return;
  }
  FUN_08990bf8();
  piVar5 = (int *)(param_2 + -8);
  uVar4 = *(uint *)(param_2 + -4) & 0xfffffffe;
  puVar6 = (undefined *)((int)piVar5 + uVar4);
  uVar12 = *(uint *)(puVar6 + 4) & 0xfffffffc;
  uVar9 = *(uint *)(param_2 + -4) & 1;
  if (puVar6 == PTR_s__089ca880_0x20_089ca8a8) {
    uVar12 = uVar12 + uVar4;
    if (uVar9 == 0) {
      iVar3 = *piVar5;
      piVar5 = (int *)((int)piVar5 - iVar3);
      iVar7 = piVar5[3];
      iVar10 = piVar5[2];
      uVar12 = iVar3 + uVar12;
      *(int *)(iVar10 + 0xc) = iVar7;
      *(int *)(iVar7 + 8) = iVar10;
    }
    piVar5[1] = uVar12 | 1;
    PTR_s__089ca880_0x20_089ca8a8 = (undefined *)piVar5;
    if (DAT_089caca8 <= uVar12) {
      FUN_089907ac(param_1,DAT_089cacac);
    }
    FUN_08990c34(param_1);
    return;
  }
  *(uint *)(puVar6 + 4) = uVar12;
  bVar8 = false;
  if (uVar9 == 0) {
    iVar3 = *piVar5;
    piVar5 = (int *)((int)piVar5 - iVar3);
    ppuVar1 = (undefined **)piVar5[2];
    uVar4 = iVar3 + uVar4;
    if (ppuVar1 == &PTR_s__089ca880_0x20_089ca8a8) {
      bVar8 = true;
    }
    else {
      puVar2 = (undefined *)piVar5[3];
      ppuVar1[3] = puVar2;
      *(undefined ***)(puVar2 + 8) = ppuVar1;
    }
  }
  if ((*(uint *)(puVar6 + uVar12 + 4) & 1) == 0) {
    uVar4 = uVar12 + uVar4;
    ppuVar1 = *(undefined ***)(puVar6 + 8);
    if (bVar8) {
      puVar6 = *(undefined **)(puVar6 + 0xc);
    }
    else {
      if (ppuVar1 == &PTR_s__089ca880_0x20_089ca8a8) {
        PTR_PTR_089ca8b0 = (undefined *)piVar5;
        PTR_PTR_089ca8b4 = (undefined *)piVar5;
        piVar5[3] = (int)&PTR_s__089ca880_0x20_089ca8a8;
        bVar8 = true;
        piVar5[2] = (int)&PTR_s__089ca880_0x20_089ca8a8;
        goto LAB_08990654;
      }
      puVar6 = *(undefined **)(puVar6 + 0xc);
    }
    ppuVar1[3] = puVar6;
    *(undefined ***)(puVar6 + 8) = ppuVar1;
  }
LAB_08990654:
  piVar5[1] = uVar4 | 1;
  *(uint *)((int)piVar5 + uVar4) = uVar4;
  if (!bVar8) {
    uVar12 = uVar4 >> 9;
    if (uVar4 < 0x200) {
      uVar4 = uVar4 >> 3;
      DAT_089ca8a4 = DAT_089ca8a4 | 1 << ((int)uVar4 >> 2 & 0x1fU);
      puVar6 = (&PTR_s__089ca880_0x20_089ca8a8)[uVar4 * 2];
      piVar5[3] = (int)(s_0000000000000000_089ca880 + uVar4 * 8 + 0x20);
      piVar5[2] = (int)puVar6;
      (&PTR_s__089ca880_0x20_089ca8a8)[uVar4 * 2] = (undefined *)piVar5;
      *(int **)(puVar6 + 0xc) = piVar5;
    }
    else {
      if (uVar12 == 0) {
        uVar9 = uVar4 >> 3;
      }
      else if (uVar12 < 5) {
        uVar9 = (uVar4 >> 6) + 0x38;
      }
      else if (uVar12 < 0x15) {
        uVar9 = uVar12 + 0x5b;
      }
      else if (uVar12 < 0x55) {
        uVar9 = (uVar4 >> 0xc) + 0x6e;
      }
      else if (uVar12 < 0x155) {
        uVar9 = (uVar4 >> 0xf) + 0x77;
      }
      else {
        uVar9 = 0x7e;
        if (uVar12 < 0x555) {
          uVar9 = (uVar4 >> 0x12) + 0x7c;
        }
      }
      pcVar13 = s_0000000000000000_089ca880 + uVar9 * 8 + 0x20;
      pcVar11 = (&PTR_s__089ca880_0x20_089ca8a8)[uVar9 * 2];
      if (pcVar11 == pcVar13) {
        DAT_089ca8a4 = DAT_089ca8a4 | 1 << ((int)uVar9 >> 2 & 0x1fU);
      }
      else {
        for (; pcVar11 != pcVar13; pcVar11 = *(char **)(pcVar11 + 8)) {
          if ((*(uint *)(pcVar11 + 4) & 0xfffffffc) <= uVar4) {
            pcVar13 = *(char **)(pcVar11 + 0xc);
            goto LAB_08990788;
          }
        }
        pcVar13 = *(char **)(pcVar11 + 0xc);
      }
LAB_08990788:
      piVar5[3] = (int)pcVar13;
      piVar5[2] = (int)pcVar11;
      *(int **)(pcVar13 + 8) = piVar5;
      *(int **)(pcVar11 + 0xc) = piVar5;
    }
  }
  FUN_08990c34();
  return;
}

