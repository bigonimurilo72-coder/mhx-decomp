// FUN_08818b90 @ 08818b90 (size 712)

void FUN_08818b90(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = FUN_08908068(*param_1 + 0x154);
  if (iVar2 != 0) {
    FUN_089259d4(&DAT_08a2b3d0,iVar2);
  }
  FUN_08908034(*param_1 + 0x154,0);
  iVar2 = FUN_08804354(param_1 + 0x140);
  iVar5 = 4;
  iVar7 = 0;
  iVar8 = 0;
  while (iVar3 = FUN_08804354(iVar2), iVar3 != 0) {
    uVar1 = *(ushort *)(iVar2 + 0x324);
    if ((uVar1 & 1) != 0) {
      if ((uVar1 & 0x180) == 0) {
        if ((uVar1 & 2) == 0) {
          iVar5 = iVar5 + 0x1c + *(int *)(iVar2 + 0x36c) * 0x38;
          iVar7 = iVar7 + 1;
        }
        else if (*(int *)(iVar2 + 0x370) != 0) {
          iVar5 = iVar5 + 0x1c + *(int *)(iVar2 + 0x36c) * 0x38;
          iVar7 = iVar7 + 1;
        }
      }
      else if ((uVar1 & 0x180) == 0x100) {
        iVar5 = iVar5 + 0x1c + *(int *)(iVar2 + 0x36c) * 0x38;
        iVar7 = iVar7 + 1;
      }
    }
    iVar2 = FUN_08804354(iVar2);
  }
  if ((iVar7 != 0) && (piVar4 = (int *)FUN_089259b8(&DAT_08a2b3d0,iVar5,0x10), piVar4 != (int *)0x0)
     ) {
    *piVar4 = iVar7;
    FUN_08908034(*param_1 + 0x154,piVar4);
    iVar2 = FUN_08804354(param_1 + 0x140);
    piVar4 = piVar4 + 1;
    piVar6 = piVar4 + iVar7 * 7;
    while (iVar5 = FUN_08804354(iVar2), iVar5 != 0) {
      uVar1 = *(ushort *)(iVar2 + 0x324);
      if ((uVar1 & 1) != 0) {
        if ((uVar1 & 0x180) == 0) {
          if ((uVar1 & 2) == 0) {
            FUN_0880ae34(iVar2,piVar4,iVar8);
            FUN_0880ae6c(iVar2,piVar6);
            piVar4 = piVar4 + 7;
            piVar6 = piVar6 + *(int *)(iVar2 + 0x36c) * 0xe;
            iVar8 = iVar8 + *(int *)(iVar2 + 0x36c) * 0x38;
          }
          else if (*(int *)(iVar2 + 0x370) != 0) {
            FUN_0880ae34(iVar2,piVar4,iVar8);
            FUN_0880b020(iVar2,piVar6);
            piVar4 = piVar4 + 7;
            piVar6 = piVar6 + *(int *)(iVar2 + 0x36c) * 0xe;
            iVar8 = iVar8 + *(int *)(iVar2 + 0x36c) * 0x38;
          }
        }
        else if ((uVar1 & 0x180) == 0x100) {
          FUN_0880ae34(iVar2,piVar4,iVar8);
          FUN_0880b0d8(iVar2,piVar6);
          piVar4 = piVar4 + 7;
          piVar6 = piVar6 + *(int *)(iVar2 + 0x36c) * 0xe;
          iVar8 = iVar8 + *(int *)(iVar2 + 0x36c) * 0x38;
        }
      }
      iVar2 = FUN_08804354(iVar2);
    }
  }
  return;
}

