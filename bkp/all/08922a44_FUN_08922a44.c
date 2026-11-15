// FUN_08922a44 @ 08922a44 (size 408)

/* WARNING: Removing unreachable block (ram,0x08922aa0) */

uint FUN_08922a44(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_2 == 0) {
    param_2 = 4;
  }
  iVar1 = 0x20;
  if (0x10 < param_3) {
    iVar1 = param_3 + 0x20;
  }
  uVar2 = iVar1 + param_2 + 0xfU >> 4;
  if (uVar2 < 0x1000) {
    iVar1 = param_1 + (((uint)(float)uVar2 >> 0x17) - 0x7f) * 0x20 + 8;
  }
  else {
    iVar1 = param_1 + 0x188;
  }
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 != 0) {
    uVar6 = *(uint *)(iVar3 + 0x14);
    while( true ) {
      iVar4 = iVar3;
      if (uVar2 <= uVar6) {
        iVar3 = *(int *)(iVar4 + 0x10);
        iVar7 = *(int *)(iVar4 + 0x18);
        uVar6 = ((iVar4 + iVar3 * 0x10) - iVar7) + ~-param_3 + 0x20U & -param_3;
        piVar8 = (int *)(uVar6 - 0x20);
        puVar5 = *(undefined4 **)(iVar4 + 4);
        *(undefined4 **)(uVar6 - 0x1c) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar8;
        }
        *piVar8 = iVar4;
        *(uint *)(uVar6 - 0x10) = uVar2;
        *(int *)(uVar6 - 8) = (int)piVar8 + iVar7 + (iVar3 * -0x10 - iVar4);
        *(uint *)(uVar6 - 0xc) = *(int *)(iVar4 + 0x14) - uVar2;
        *(int **)(iVar4 + 4) = piVar8;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        iVar3 = *(int *)(iVar4 + 0xc);
        *(undefined4 *)(iVar4 + 8) = 0;
        *(int *)(iVar1 + 0xc) = iVar3;
        *(int *)(iVar3 + 8) = iVar1;
        if (*(int *)(uVar6 - 0xc) == 0) {
          *(undefined4 *)(uVar6 - 0x18) = 0;
          iVar1 = *(int *)(param_1 + 0x1c8);
        }
        else {
          FUN_08922e2c(param_1,piVar8);
          iVar1 = *(int *)(param_1 + 0x1c8);
        }
        *(uint *)(param_1 + 0x1c8) = iVar1 + uVar2 * 0x10;
        return uVar6;
      }
      iVar3 = *(int *)(iVar4 + 0xc);
      if (iVar3 == 0) break;
      uVar6 = *(uint *)(iVar3 + 0x14);
      iVar1 = iVar4;
    }
  }
  return 0;
}

