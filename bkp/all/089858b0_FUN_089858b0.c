// FUN_089858b0 @ 089858b0 (size 224)

void FUN_089858b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  
  piVar6 = *(int **)(param_1 + 8);
  pcVar5 = (code *)piVar6[6];
  iVar4 = *piVar6;
  iVar3 = piVar6[2];
  uVar2 = piVar6[3];
  if (piVar6[4] == 0) {
    uVar2 = piVar6[1] - uVar2;
  }
  if (pcVar5 == (code *)0x0) {
    iVar1 = piVar6[5];
  }
  else {
    uVar7 = 0;
    iVar1 = iVar4 + iVar3 * (uVar2 - 1);
    if (uVar2 != 0) {
      do {
        (*pcVar5)(iVar1,2);
        uVar7 = uVar7 + 1;
        iVar1 = iVar1 - iVar3;
      } while (uVar7 < uVar2);
    }
    iVar1 = piVar6[5];
  }
  if (iVar1 != 0) {
    FUN_089854f4(iVar4,iVar3 * uVar2,piVar6[7],piVar6[8]);
  }
  return;
}

