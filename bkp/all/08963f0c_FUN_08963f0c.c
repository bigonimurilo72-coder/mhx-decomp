// FUN_08963f0c @ 08963f0c (size 200)

void FUN_08963f0c(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x80);
  iVar4 = (param_2 & 0xffff) * 0x40;
  uVar1 = param_3[1];
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x90) + iVar4);
  uVar2 = param_3[2];
  *puVar3 = *param_3;
  uVar6 = param_3[3];
  puVar3[1] = uVar1;
  uVar7 = param_3[4];
  puVar3[2] = uVar2;
  uVar8 = param_3[5];
  puVar3[3] = uVar6;
  uVar1 = param_3[6];
  puVar3[4] = uVar7;
  uVar2 = param_3[7];
  puVar3[5] = uVar8;
  uVar6 = param_3[8];
  puVar3[6] = uVar1;
  uVar1 = param_3[9];
  puVar3[7] = uVar2;
  uVar2 = param_3[10];
  puVar3[8] = uVar6;
  uVar6 = param_3[0xb];
  puVar3[9] = uVar1;
  uVar1 = param_3[0xc];
  puVar3[10] = uVar2;
  uVar2 = param_3[0xd];
  puVar3[0xb] = uVar6;
  uVar6 = param_3[0xe];
  puVar3[0xc] = uVar1;
  uVar1 = param_3[0xf];
  puVar3[0xd] = uVar2;
  puVar3[0xe] = uVar6;
  puVar3[0xf] = uVar1;
  FUN_089266d4(*(int *)(param_1 + 0x108) + iVar4,puVar3,iVar5 + (param_2 & 0xffff) * 0xe0 + 0x40);
  return;
}

