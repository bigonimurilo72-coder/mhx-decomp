// FUN_0898fecc @ 0898fecc (size 1584)

char * FUN_0898fecc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar2 = 0x10;
  if (0x1e < (int)(param_2 + 0x13U)) {
    uVar2 = param_2 + 0x13U & 0xfffffff0;
  }
  FUN_08990bf8();
  puVar7 = PTR_PTR_089ca8b0;
  if (uVar2 < 0x1f8) {
    uVar5 = uVar2 >> 3;
    pcVar8 = (&PTR_s__089ca880_0x20_089ca8ac)[uVar5 * 2];
    if (pcVar8 != s_0000000000000000_089ca880 + uVar5 * 8 + 0x20) {
      uVar2 = *(uint *)(pcVar8 + 4);
      iVar1 = *(int *)(pcVar8 + 0xc);
      iVar4 = *(int *)(pcVar8 + 8);
      *(int *)(iVar4 + 0xc) = iVar1;
      *(int *)(iVar1 + 8) = iVar4;
      *(uint *)(pcVar8 + (uVar2 & 0xfffffffc) + 4) =
           *(uint *)(pcVar8 + (uVar2 & 0xfffffffc) + 4) | 1;
      FUN_08990c34();
      return pcVar8 + 8;
    }
    uVar5 = uVar5 + 2;
  }
  else {
    uVar14 = uVar2 >> 9;
    if (uVar14 == 0) {
      uVar5 = uVar2 >> 3;
    }
    else if (uVar14 < 5) {
      uVar5 = (uVar2 >> 6) + 0x38;
    }
    else if (uVar14 < 0x15) {
      uVar5 = uVar14 + 0x5b;
    }
    else if (uVar14 < 0x55) {
      uVar5 = (uVar2 >> 0xc) + 0x6e;
    }
    else if (uVar14 < 0x155) {
      uVar5 = (uVar2 >> 0xf) + 0x77;
    }
    else {
      uVar5 = 0x7e;
      if (uVar14 < 0x555) {
        uVar5 = (uVar2 >> 0x12) + 0x7c;
      }
    }
    pcVar8 = (&PTR_s__089ca880_0x20_089ca8ac)[uVar5 * 2];
    if (pcVar8 != s_0000000000000000_089ca880 + uVar5 * 8 + 0x20) {
      uVar14 = *(uint *)(pcVar8 + 4);
      while( true ) {
        uVar14 = uVar14 & 0xfffffffc;
        if (0xf < (int)(uVar14 - uVar2)) break;
        pcVar10 = *(char **)(pcVar8 + 0xc);
        if (-1 < (int)(uVar14 - uVar2)) {
          iVar1 = *(int *)(pcVar8 + 8);
          *(char **)(iVar1 + 0xc) = pcVar10;
          *(int *)(pcVar10 + 8) = iVar1;
          *(uint *)(pcVar8 + uVar14 + 4) = *(uint *)(pcVar8 + uVar14 + 4) | 1;
          FUN_08990c34();
          return pcVar8 + 8;
        }
        if (pcVar10 == s_0000000000000000_089ca880 + uVar5 * 8 + 0x20) goto LAB_089900a0;
        uVar14 = *(uint *)(pcVar10 + 4);
        pcVar8 = pcVar10;
      }
      uVar5 = uVar5 - 1;
    }
LAB_089900a0:
    uVar5 = uVar5 + 1;
  }
  if ((undefined **)PTR_PTR_089ca8b0 != &PTR_s__089ca880_0x20_089ca8a8) {
    uVar14 = *(uint *)(PTR_PTR_089ca8b0 + 4);
    uVar13 = uVar14 & 0xfffffffc;
    uVar9 = uVar13 - uVar2;
    if (0xf < (int)uVar9) {
      *(uint *)(PTR_PTR_089ca8b0 + 4) = uVar2 | 1;
      puVar3 = PTR_PTR_089ca8b0 + uVar2;
      PTR_PTR_089ca8b0 = puVar3;
      PTR_PTR_089ca8b4 = puVar3;
      *(undefined ***)(puVar3 + 0xc) = &PTR_s__089ca880_0x20_089ca8a8;
      *(undefined ***)(puVar3 + 8) = &PTR_s__089ca880_0x20_089ca8a8;
      *(uint *)(puVar3 + 4) = uVar9 | 1;
      *(uint *)(puVar3 + uVar9) = uVar9;
      FUN_08990c34();
      return puVar7 + 8;
    }
    PTR_PTR_089ca8b4 = (undefined *)&PTR_s__089ca880_0x20_089ca8a8;
    PTR_PTR_089ca8b0 = (undefined *)&PTR_s__089ca880_0x20_089ca8a8;
    if (-1 < (int)uVar9) {
      *(uint *)(puVar7 + uVar13 + 4) = *(uint *)(puVar7 + uVar13 + 4) | 1;
      FUN_08990c34();
      return puVar7 + 8;
    }
    uVar9 = uVar14 >> 9;
    if (uVar13 < 0x200) {
      uVar14 = uVar14 >> 3;
      DAT_089ca8a4 = DAT_089ca8a4 | 1 << ((int)uVar14 >> 2 & 0x1fU);
      puVar3 = (&PTR_s__089ca880_0x20_089ca8a8)[uVar14 * 2];
      *(char **)(puVar7 + 0xc) = s_0000000000000000_089ca880 + uVar14 * 8 + 0x20;
      *(undefined **)(puVar7 + 8) = puVar3;
      (&PTR_s__089ca880_0x20_089ca8a8)[uVar14 * 2] = puVar7;
      *(undefined **)(puVar3 + 0xc) = puVar7;
    }
    else {
      if (uVar9 == 0) {
        uVar6 = uVar14 >> 3;
      }
      else if (uVar9 < 5) {
        uVar6 = (uVar14 >> 6) + 0x38;
      }
      else if (uVar9 < 0x15) {
        uVar6 = uVar9 + 0x5b;
      }
      else if (uVar9 < 0x55) {
        uVar6 = (uVar14 >> 0xc) + 0x6e;
      }
      else if (uVar9 < 0x155) {
        uVar6 = (uVar14 >> 0xf) + 0x77;
      }
      else {
        uVar6 = 0x7e;
        if (uVar9 < 0x555) {
          uVar6 = (uVar14 >> 0x12) + 0x7c;
        }
      }
      pcVar8 = s_0000000000000000_089ca880 + uVar6 * 8 + 0x20;
      pcVar10 = (&PTR_s__089ca880_0x20_089ca8a8)[uVar6 * 2];
      if (pcVar10 == pcVar8) {
        DAT_089ca8a4 = DAT_089ca8a4 | 1 << ((int)uVar6 >> 2 & 0x1fU);
      }
      else {
        for (; pcVar10 != pcVar8; pcVar10 = *(char **)(pcVar10 + 8)) {
          if ((*(uint *)(pcVar10 + 4) & 0xfffffffc) <= uVar13) {
            pcVar8 = *(char **)(pcVar10 + 0xc);
            goto LAB_08990274;
          }
        }
        pcVar8 = *(char **)(pcVar10 + 0xc);
      }
LAB_08990274:
      *(char **)(puVar7 + 0xc) = pcVar8;
      *(char **)(puVar7 + 8) = pcVar10;
      *(undefined **)(pcVar8 + 8) = puVar7;
      *(undefined **)(pcVar10 + 0xc) = puVar7;
    }
  }
  uVar14 = 1 << ((int)(uVar5 + ((uint)((int)uVar5 >> 2) >> 0x1e)) >> 2 & 0x1fU);
  if (uVar14 <= DAT_089ca8a4) {
    if ((uVar14 & DAT_089ca8a4) == 0) {
      uVar5 = uVar5 & 0xfffffffc;
      do {
        uVar14 = uVar14 << 1;
        uVar5 = uVar5 + 4;
      } while ((uVar14 & DAT_089ca8a4) == 0);
    }
    iVar1 = uVar5 << 3;
    uVar13 = DAT_089ca8a4;
    do {
      pcVar10 = *(char **)((int)&PTR_s__089ca880_0x20_089ca8ac + iVar1);
      pcVar8 = s_0000000000000000_089ca880 + iVar1 + 0x20;
      uVar9 = uVar5;
      while( true ) {
        if (pcVar10 != pcVar8) {
          uVar6 = *(uint *)(pcVar10 + 4);
          while( true ) {
            uVar6 = uVar6 & 0xfffffffc;
            uVar12 = uVar6 - uVar2;
            if (0xf < (int)uVar12) {
              iVar4 = *(int *)(pcVar10 + 0xc);
              *(uint *)(pcVar10 + 4) = uVar2 | 1;
              iVar1 = *(int *)(pcVar10 + 8);
              *(int *)(iVar1 + 0xc) = iVar4;
              pcVar8 = pcVar10 + uVar2;
              *(int *)(iVar4 + 8) = iVar1;
              PTR_PTR_089ca8b0 = pcVar8;
              PTR_PTR_089ca8b4 = pcVar8;
              *(undefined ***)(pcVar8 + 0xc) = &PTR_s__089ca880_0x20_089ca8a8;
              *(undefined ***)(pcVar8 + 8) = &PTR_s__089ca880_0x20_089ca8a8;
              *(uint *)(pcVar8 + 4) = uVar12 | 1;
              *(uint *)(pcVar8 + uVar12) = uVar12;
              FUN_08990c34();
              return pcVar10 + 8;
            }
            if (-1 < (int)uVar12) {
              *(uint *)(pcVar10 + uVar6 + 4) = *(uint *)(pcVar10 + uVar6 + 4) | 1;
              iVar4 = *(int *)(pcVar10 + 0xc);
              iVar1 = *(int *)(pcVar10 + 8);
              *(int *)(iVar1 + 0xc) = iVar4;
              *(int *)(iVar4 + 8) = iVar1;
              FUN_08990c34();
              return pcVar10 + 8;
            }
            pcVar10 = *(char **)(pcVar10 + 0xc);
            if (pcVar10 == pcVar8) break;
            uVar6 = *(uint *)(pcVar10 + 4);
          }
        }
        pcVar11 = pcVar8 + 8;
        uVar6 = uVar9 + 1;
        if ((int)uVar9 < 0x3f) {
          pcVar11 = pcVar8 + 0x10;
          uVar6 = uVar9 + 2;
        }
        pcVar8 = s_0000000000000000_089ca880 + iVar1 + 0x20;
        if ((uVar6 & 3) == 0) break;
        pcVar10 = *(char **)(pcVar11 + 0xc);
        pcVar8 = pcVar11;
        uVar9 = uVar6;
      }
      do {
        pcVar10 = pcVar8 + -8;
        if ((uVar5 & 3) == 0) {
          uVar13 = uVar13 & ~uVar14;
          DAT_089ca8a4 = uVar13;
          break;
        }
        pcVar11 = *(char **)pcVar8;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar10;
      } while (pcVar11 == pcVar10);
      uVar14 = uVar14 << 1;
      if ((uVar13 < uVar14) || (uVar14 == 0)) break;
      iVar1 = uVar6 << 3;
      uVar5 = uVar6;
      if ((uVar14 & uVar13) == 0) {
        do {
          uVar14 = uVar14 << 1;
          uVar6 = uVar6 + 4;
        } while ((uVar14 & uVar13) == 0);
        iVar1 = uVar6 * 8;
        uVar5 = uVar6;
      }
    } while( true );
  }
  uVar14 = (*(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) & 0xfffffffc) - uVar2;
  if (((*(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) & 0xfffffffc) < uVar2) ||
     (puVar7 = PTR_s__089ca880_0x20_089ca8a8, (int)uVar14 < 0x10)) {
    FUN_0898fbe4(param_1,uVar2);
    uVar14 = (*(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) & 0xfffffffc) - uVar2;
    if (((*(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) & 0xfffffffc) < uVar2) ||
       (puVar7 = PTR_s__089ca880_0x20_089ca8a8, (int)uVar14 < 0x10)) {
      FUN_08990c34(param_1);
      return (char *)0x0;
    }
  }
  *(uint *)(puVar7 + 4) = uVar2 | 1;
  PTR_s__089ca880_0x20_089ca8a8 = puVar7 + uVar2;
  *(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) = uVar14 | 1;
  FUN_08990c34(param_1);
  return puVar7 + 8;
}

