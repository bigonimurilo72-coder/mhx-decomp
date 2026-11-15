// FUN_0880b020 @ 0880b020 (size 184)

void FUN_0880b020(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar1 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x370);
  if (*(int *)(param_1 + 0x36c) != 0) {
    do {
      iVar5 = 0;
      *param_2 = *puVar2;
      puVar4 = param_2 + 1;
      puVar3 = puVar2 + 1;
      do {
        uVar6 = puVar3[1];
        uVar7 = puVar3[2];
        *puVar4 = *puVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar7;
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 3;
        puVar3 = puVar3 + 3;
      } while (iVar5 < 3);
      uVar6 = puVar2[0xb];
      uVar7 = puVar2[0xc];
      param_2[10] = puVar2[10];
      param_2[0xb] = uVar6;
      param_2[0xc] = uVar7;
      uVar1 = uVar1 + 1;
      param_2[0xd] = puVar2[0xd];
      param_2 = param_2 + 0xe;
      puVar2 = puVar2 + 0xe;
    } while (uVar1 < *(uint *)(param_1 + 0x36c));
  }
  return;
}

