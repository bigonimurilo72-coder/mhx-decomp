// FUN_0898fbe4 @ 0898fbe4 (size 744)

void FUN_0898fbe4(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  
  puVar2 = DAT_089cacb0;
  puVar1 = PTR_s__089ca880_0x20_089ca8a8;
  uVar7 = *(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) & 0xfffffffc;
  puVar9 = PTR_s__089ca880_0x20_089ca8a8 + uVar7;
  uVar8 = DAT_089cacac + param_2 + 0x10;
  if (DAT_089cacb0 != (undefined *)0xffffffff) {
    uVar8 = DAT_089cacac + param_2 + 0x100fU & 0xfffff000;
  }
  puVar4 = (undefined *)FUN_08991e54(param_1,uVar8);
  if ((puVar4 != (undefined *)0xffffffff) &&
     ((puVar9 <= puVar4 || (puVar1 == s_0000000000000000_089ca880 + 0x20)))) {
    DAT_089cacbc = DAT_089cacbc + uVar8;
    if (puVar4 == puVar9) {
      *(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) = uVar7 + uVar8 | 1;
    }
    else {
      puVar3 = puVar4;
      if (DAT_089cacb0 != (undefined *)0xffffffff) {
        DAT_089cacbc = puVar4 + ((int)DAT_089cacbc - (int)puVar9);
        puVar3 = DAT_089cacb0;
      }
      DAT_089cacb0 = puVar3;
      if (((uint)(puVar4 + 8) & 0xf) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0x10 - ((uint)(puVar4 + 8) & 0xf);
        puVar4 = puVar4 + iVar6;
      }
      iVar6 = iVar6 + (0x1000 - ((uint)(puVar4 + uVar8) & 0xfff));
      iVar5 = FUN_08991e54(param_1,iVar6);
      if (iVar5 == -1) {
        DAT_089cacbc = (undefined *)
                       ((int)DAT_089cacbc -
                       (int)(puVar4 + (-(int)puVar9 -
                                      (iVar6 - (0x1000 - ((uint)(puVar4 + uVar8) & 0xfff))))));
        FUN_08991e54(param_1,-uVar8);
        DAT_089cacb0 = puVar2;
        return;
      }
      DAT_089cacbc = DAT_089cacbc + iVar6;
      PTR_s__089ca880_0x20_089ca8a8 = puVar4;
      *(uint *)(puVar4 + 4) = (iVar5 - (int)puVar4) + iVar6 | 1;
      if (puVar1 != s_0000000000000000_089ca880 + 0x20) {
        if (uVar7 < 0x10) {
          *(undefined4 *)(PTR_s__089ca880_0x20_089ca8a8 + 4) = 1;
          return;
        }
        uVar7 = uVar7 - 0xc & 0xfffffff0;
        *(uint *)(puVar1 + 4) = *(uint *)(puVar1 + 4) & 1 | uVar7;
        *(undefined4 *)(puVar1 + uVar7 + 4) = 5;
        *(undefined4 *)(puVar1 + uVar7 + 8) = 5;
        if (0xf < uVar7) {
          FUN_08990500(param_1,puVar1 + 8);
        }
      }
    }
    if (DAT_089cacb4 < DAT_089cacbc) {
      DAT_089cacb4 = DAT_089cacbc;
    }
    if (DAT_089cacb8 < DAT_089cacbc) {
      DAT_089cacb8 = DAT_089cacbc;
    }
  }
  return;
}

