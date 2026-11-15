// FUN_08915cc4 @ 08915cc4 (size 160)

void FUN_08915cc4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = (uint *)(param_2 + 0x54);
  iVar1 = 0;
  *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x40);
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  if (0 < *(int *)(param_2 + 0x94)) {
    do {
      uVar7 = puVar6[8];
      uVar8 = *puVar6;
      if ((*(uint *)(param_2 + 0x28) & uVar7) != 0) {
        uVar5 = uVar5 | uVar8;
      }
      if ((*(uint *)(param_2 + 0x30) & uVar7) != 0) {
        uVar4 = uVar4 | uVar8;
      }
      if ((*(uint *)(param_2 + 0x38) & uVar7) != 0) {
        uVar3 = uVar3 | uVar8;
      }
      if ((*(uint *)(param_2 + 0x34) & uVar7) != 0) {
        uVar2 = uVar2 | uVar8;
      }
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar1 < *(int *)(param_2 + 0x94));
  }
  *(uint *)(param_2 + 0x40) = uVar5;
  *(uint *)(param_2 + 0x48) = uVar4;
  *(uint *)(param_2 + 0x4c) = uVar3;
  *(uint *)(param_2 + 0x50) = uVar2;
  return;
}

