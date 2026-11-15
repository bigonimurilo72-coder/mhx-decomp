// FUN_0880ae6c @ 0880ae6c (size 436)

void FUN_0880ae6c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_1b0 [16];
  undefined1 local_1a0 [288];
  undefined4 local_80 [24];
  
  puVar6 = auStack_1b0;
  FUN_0898c5f4(local_1a0,&DAT_089aa5c0,0x120);
  FUN_0898c5f4(local_80,&DAT_089aa6e0,0x60);
  iVar5 = 0;
  puVar7 = local_80;
  do {
    if ((((int)*(short *)(param_1 + 0x324) & 0x78U) >> 3 & 1 << (iVar5 >> 1 & 0x1fU)) == 0) {
      *param_2 = *(undefined4 *)((short *)(param_1 + 0x324) + (iVar5 >> 1) * 2 + 2);
      iVar1 = 0;
      puVar3 = param_2 + 1;
      puVar4 = (undefined4 *)(puVar6 + 0x10);
      puVar2 = param_2;
      do {
        uVar9 = puVar4[1];
        uVar10 = puVar4[2];
        *puVar3 = *puVar4;
        puVar3[1] = uVar9;
        puVar3[2] = uVar10;
        puVar2[1] = (float)puVar2[1] * *(float *)(param_1 + 0x350);
        puVar2[2] = (float)puVar2[2] * *(float *)(param_1 + 0x354);
        iVar1 = iVar1 + 1;
        puVar2[3] = (float)puVar2[3] * *(float *)(param_1 + 0x358);
        puVar3 = puVar3 + 3;
        puVar4 = puVar4 + 3;
        puVar2[1] = (float)puVar2[1] + *(float *)(param_1 + 0x338);
        puVar2[2] = (float)puVar2[2] + *(float *)(param_1 + 0x33c);
        puVar2[3] = (float)puVar2[3] + *(float *)(param_1 + 0x340);
        puVar2 = puVar2 + 3;
      } while (iVar1 < 3);
      uVar9 = puVar7[1];
      uVar10 = puVar7[2];
      param_2[10] = *puVar7;
      param_2[0xb] = uVar9;
      param_2[0xc] = uVar10;
      fVar8 = (float)FUN_08926478(puVar7,param_2 + 1);
      param_2[0xd] = -fVar8;
      param_2 = param_2 + 0xe;
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x24;
    puVar7 = puVar7 + 3;
  } while (iVar5 < 8);
  return;
}

