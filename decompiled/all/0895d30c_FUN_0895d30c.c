// FUN_0895d30c @ 0895d30c (size 592)

undefined4 FUN_0895d30c(int param_1,uint *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_d0 [32];
  undefined4 local_b0 [16];
  float local_70 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  puVar10 = auStack_d0;
  iVar9 = *(int *)(param_1 + 0xc00);
  if (*(int *)(param_1 + 0xc84) != 0) {
    iVar9 = *(int *)(*(int *)(param_1 + 0xc84) + 0x14) + iVar9;
  }
  if ((iVar9 != 0) && ((*param_2 & 4) == 0)) {
    uVar4 = FUN_0895e860(param_1,param_2[0x24] + 0x30,local_b0,local_70,param_3,param_2);
    fVar3 = local_70[2];
    fVar2 = local_70[1];
    fVar1 = local_70[0];
    uVar7 = 0;
    uVar5 = 0;
    fVar14 = 0.0;
    do {
      fVar13 = *(float *)(puVar10 + 0x6c);
      uVar6 = uVar7;
      if (fVar13 <= fVar14) {
        uVar6 = uVar5;
        fVar13 = fVar14;
      }
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 0x10;
      uVar5 = uVar6;
      fVar14 = fVar13;
    } while (uVar7 < 4);
    if (uVar6 != 0) {
      local_30 = local_70[0];
      local_2c = local_70[1];
      local_28 = local_70[2];
      local_24 = local_70[3];
      local_70[0] = local_70[uVar6 * 4];
      local_70[1] = local_70[uVar6 * 4 + 1];
      local_70[2] = local_70[uVar6 * 4 + 2];
      local_70[3] = local_70[uVar6 * 4 + 3];
      local_70[uVar6 * 4] = fVar1;
      local_70[uVar6 * 4 + 1] = fVar2;
      local_70[uVar6 * 4 + 2] = fVar3;
      local_70[uVar6 * 4 + 3] = local_24;
      local_30 = (float)local_b0[0];
      local_2c = (float)local_b0[1];
      local_28 = (float)local_b0[2];
      local_24 = (float)local_b0[3];
      uVar8 = local_b0[uVar6 * 4];
      uVar11 = local_b0[uVar6 * 4 + 1];
      uVar12 = local_b0[uVar6 * 4 + 2];
      local_b0[3] = local_b0[uVar6 * 4 + 3];
      local_b0[uVar6 * 4] = local_b0[0];
      fVar1 = local_24;
      local_b0[uVar6 * 4 + 1] = local_b0[1];
      local_b0[uVar6 * 4 + 2] = local_b0[2];
      local_b0[uVar6 * 4 + 3] = fVar1;
      local_b0[0] = uVar8;
      local_b0[1] = uVar11;
      local_b0[2] = uVar12;
    }
    FUN_08926954(local_b0,local_b0);
    FUN_08962cac(param_2,local_70);
    FUN_08962d34(param_2,local_b0);
    return uVar4;
  }
  FUN_08962a3c(param_2);
  FUN_08961408(param_2,0,&DAT_089c9420);
  FUN_08961408(param_2,1,&DAT_089c9420);
  FUN_08961408(param_2,2,&DAT_089c9420);
  FUN_08961408(param_2,3,&DAT_089c9420);
  return 0;
}

