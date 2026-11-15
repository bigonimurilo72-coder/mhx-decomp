// FUN_089062e4 @ 089062e4 (size 848)

undefined4
FUN_089062e4(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8,float *param_9)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_130 [48];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0 [4];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 auStack_70 [16];
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  
  fVar1 = *param_3;
  fVar4 = param_3[1];
  fVar9 = param_3[2];
  local_f4 = param_3[3];
  local_e0 = *param_4;
  local_dc = param_4[1];
  local_d8 = param_4[2];
  local_d4 = param_4[3];
  local_84 = 0;
  local_100 = fVar1;
  local_fc = fVar4;
  local_f8 = fVar9;
  local_90 = fVar1;
  local_8c = fVar4;
  local_88 = fVar9;
  local_50 = param_2;
  local_4c = param_8;
  piVar2 = (int *)FUN_089055e0(param_2,param_5,param_6,param_7);
  *param_9 = 0.0;
  param_9[1] = 0.0;
  param_9[2] = 0.0;
  iVar10 = *piVar2;
  iVar11 = 0;
  if (iVar10 != -1) {
    fVar1 = fVar1 - local_e0;
    fVar4 = fVar4 - local_dc;
    fVar9 = fVar9 - local_d8;
    do {
      puVar3 = (undefined4 *)FUN_089055d4(local_50,iVar10);
      iVar10 = 0;
      puVar5 = puVar3;
      puVar6 = auStack_130;
      do {
        iVar10 = iVar10 + 1;
        *(undefined4 *)(puVar6 + 0x60) = puVar5[1];
        *(undefined4 *)(puVar6 + 100) = puVar5[2];
        uVar13 = puVar5[3];
        *(undefined4 *)(puVar6 + 0x6c) = 0;
        *(undefined4 *)(puVar6 + 0x68) = uVar13;
        puVar5 = puVar5 + 3;
        puVar6 = puVar6 + 0x10;
      } while (iVar10 < 3);
      local_a0 = puVar3[10];
      local_9c = puVar3[0xb];
      local_98 = puVar3[0xc];
      local_94 = 0;
      local_54 = 0;
      local_60 = fVar1;
      local_5c = fVar4;
      local_58 = fVar9;
      fVar12 = (float)FUN_089264a8(&local_a0,&local_60);
      if ((fVar12 <= 0.0) &&
         (iVar10 = FUN_0890cb80(param_1,&local_90,local_d0,auStack_c0,auStack_b0,&local_a0,
                                auStack_70,&local_80), iVar10 != 0)) {
        *param_9 = *param_9 + local_80;
        param_9[1] = param_9[1] + local_7c;
        param_9[2] = param_9[2] + local_78;
        uVar7 = puVar3[1];
        uVar8 = puVar3[2];
        *local_4c = *puVar3;
        uVar13 = puVar3[3];
        local_4c[1] = uVar7;
        uVar7 = puVar3[4];
        local_4c[2] = uVar8;
        uVar8 = puVar3[5];
        local_4c[3] = uVar13;
        uVar13 = puVar3[6];
        local_4c[4] = uVar7;
        uVar7 = puVar3[7];
        local_4c[5] = uVar8;
        uVar8 = puVar3[8];
        local_4c[6] = uVar13;
        uVar13 = puVar3[9];
        local_4c[7] = uVar7;
        uVar7 = puVar3[10];
        local_4c[8] = uVar8;
        uVar8 = puVar3[0xb];
        uVar14 = puVar3[0xd];
        local_4c[9] = uVar13;
        uVar13 = puVar3[0xc];
        local_4c[10] = uVar7;
        local_4c[0xb] = uVar8;
        local_4c[0xc] = uVar13;
        iVar11 = iVar11 + 1;
        local_4c[0xd] = uVar14;
      }
      piVar2 = piVar2 + 1;
      iVar10 = *piVar2;
    } while (iVar10 != -1);
  }
  if (iVar11 == 0) {
    return 0;
  }
  fVar1 = (float)iVar11;
  param_9[3] = 0.0;
  *param_9 = *param_9 / fVar1;
  param_9[1] = param_9[1] / fVar1;
  param_9[2] = param_9[2] / fVar1;
  return 1;
}

