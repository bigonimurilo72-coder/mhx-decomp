// FUN_089907ac @ 089907ac (size 428)

undefined4 FUN_089907ac(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_08990bf8();
  uVar4 = *(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) & 0xfffffffc;
  iVar3 = ((uVar4 - param_2) + 0xfef) / 0x1000 - 1;
  if (iVar3 * 0x1000 < 0x1000) {
    FUN_08990c34(param_1);
    return 0;
  }
  puVar1 = (undefined *)FUN_08991e54(param_1,0);
  if (puVar1 != PTR_s__089ca880_0x20_089ca8a8 + uVar4) {
    FUN_08990c34(param_1,iVar3 * -0x1000);
    return 0;
  }
  iVar2 = FUN_08991e54(param_1);
  if (iVar2 != -1) {
    *(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) = uVar4 + iVar3 * -0x1000 | 1;
    DAT_089cacbc = DAT_089cacbc + iVar3 * -0x1000;
    FUN_08990c34(param_1);
    return 1;
  }
  iVar3 = FUN_08991e54(param_1,0);
  if (0xf < iVar3 - (int)PTR_s__089ca880_0x20_089ca8a8) {
    DAT_089cacbc = iVar3 - DAT_089cacb0;
    *(uint *)(PTR_s__089ca880_0x20_089ca8a8 + 4) = iVar3 - (int)PTR_s__089ca880_0x20_089ca8a8 | 1;
  }
  FUN_08990c34(param_1);
  return 0;
}

