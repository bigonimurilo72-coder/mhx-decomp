// FUN_0895a9fc @ 0895a9fc (size 260)

undefined4 FUN_0895a9fc(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar5 = 0;
  param_1[1] = param_1[1] + (int)param_1;
  iVar4 = 0;
  if (*param_1 != 0) {
    do {
      *(int *)(param_1[1] + iVar4) = *(int *)(param_1[1] + iVar4) + (int)param_1;
      uVar2 = 0;
      iVar3 = *(int *)(param_1[1] + iVar4);
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + iVar3;
      iVar1 = 0;
      if (*(int *)(iVar3 + 0xc) != 0) {
        do {
          piVar6 = (int *)(*(int *)(iVar3 + 0x14) + iVar1);
          *piVar6 = *piVar6 + iVar3;
          iVar7 = *(int *)(*(int *)(iVar3 + 0x14) + iVar1);
          *(int *)(iVar7 + 0x80) = *(int *)(iVar7 + 0x80) + iVar3;
          *(int *)(iVar7 + 0x8c) = *(int *)(iVar7 + 0x8c) + iVar3;
          *(int *)(iVar7 + 0x98) = *(int *)(iVar7 + 0x98) + iVar3;
          *(int *)(iVar7 + 0xa4) = *(int *)(iVar7 + 0xa4) + iVar3;
          *(int *)(iVar7 + 0xb0) = *(int *)(iVar7 + 0xb0) + iVar3;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar2 < *(uint *)(iVar3 + 0xc));
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar5 < *param_1);
  }
  return 1;
}

