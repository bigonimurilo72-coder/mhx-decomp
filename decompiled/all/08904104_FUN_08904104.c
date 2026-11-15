// FUN_08904104 @ 08904104 (size 900)

undefined4 FUN_08904104(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *in_t0;
  float *in_t1;
  undefined4 *in_t2;
  undefined4 in_t3;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStackX_0;
  undefined4 *puStackX_4;
  undefined4 *puStackX_8;
  undefined4 *puStackX_c;
  undefined1 auStack_160 [64];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [4];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  char local_50;
  undefined4 local_4c;
  
  local_120 = *in_t0;
  local_11c = in_t0[1];
  local_118 = in_t0[2];
  local_114 = in_t0[3];
  local_100 = *in_t1;
  local_fc = in_t1[1];
  local_f8 = in_t1[2];
  local_f4 = in_t1[3];
  local_e0 = *in_t2;
  local_dc = in_t2[1];
  local_d8 = in_t2[2];
  local_d4 = in_t2[3];
  local_54 = uStackX_0;
  local_58 = puStackX_4;
  local_5c = puStackX_8;
  local_60 = puStackX_c;
  local_4c = in_t3;
  piVar4 = (int *)FUN_089055e0(param_2);
  fVar3 = local_f8;
  fVar2 = local_fc;
  fVar1 = local_100;
  iVar10 = *piVar4;
  local_50 = '\0';
  if (iVar10 != -1) {
    do {
      puVar5 = (undefined4 *)FUN_089055d4(param_2,iVar10);
      iVar10 = FUN_08907ad4(param_2,puVar5,local_4c,local_54);
      if (iVar10 == 1) {
        iVar10 = 0;
        puVar6 = puVar5;
        puVar7 = auStack_160;
        do {
          iVar10 = iVar10 + 1;
          *(undefined4 *)(puVar7 + 0x90) = puVar6[1];
          *(undefined4 *)(puVar7 + 0x94) = puVar6[2];
          uVar13 = puVar6[3];
          *(undefined4 *)(puVar7 + 0x9c) = 0;
          *(undefined4 *)(puVar7 + 0x98) = uVar13;
          puVar6 = puVar6 + 3;
          puVar7 = puVar7 + 0x10;
        } while (iVar10 < 3);
        local_a0 = puVar5[10];
        local_70 = local_120 - fVar1;
        local_6c = local_11c - fVar2;
        local_68 = local_118 - fVar3;
        local_9c = puVar5[0xb];
        local_98 = puVar5[0xc];
        local_94 = 0;
        local_64 = 0;
        fVar11 = (float)FUN_089264a8(&local_a0,&local_70);
        if ((fVar11 <= 0.0) &&
           (iVar10 = FUN_0890d72c(param_1,&local_120,&local_e0,local_d0,auStack_c0,auStack_b0,
                                  &local_a0,&local_90,&local_80), iVar10 != 0)) {
          uVar8 = puVar5[1];
          uVar9 = puVar5[2];
          *local_58 = *puVar5;
          uVar13 = puVar5[3];
          local_58[1] = uVar8;
          uVar8 = puVar5[4];
          local_58[2] = uVar9;
          uVar9 = puVar5[5];
          local_58[3] = uVar13;
          uVar13 = puVar5[6];
          local_58[4] = uVar8;
          uVar8 = puVar5[7];
          local_58[5] = uVar9;
          uVar9 = puVar5[8];
          local_58[6] = uVar13;
          uVar13 = puVar5[9];
          local_58[7] = uVar8;
          uVar8 = puVar5[10];
          local_58[8] = uVar9;
          uVar9 = puVar5[0xb];
          uVar12 = puVar5[0xd];
          local_58[9] = uVar13;
          uVar13 = puVar5[0xc];
          local_58[10] = uVar8;
          local_58[0xb] = uVar9;
          local_58[0xc] = uVar13;
          local_58[0xd] = uVar12;
          *local_5c = local_90;
          local_5c[1] = local_8c;
          local_5c[2] = local_88;
          local_5c[3] = local_84;
          *local_60 = local_80;
          local_60[1] = local_7c;
          local_60[2] = local_78;
          local_60[3] = local_74;
          local_50 = '\x01';
        }
      }
      piVar4 = piVar4 + 1;
      iVar10 = *piVar4;
    } while (iVar10 != -1);
  }
  if (local_50 == '\0') {
    return 0;
  }
  return 1;
}

