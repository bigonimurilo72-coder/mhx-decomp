// FUN_08903db0 @ 08903db0 (size 852)

undefined4 FUN_08903db0(undefined4 param_1,undefined4 param_2)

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
  undefined4 *in_t3;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puStackX_0;
  undefined4 *puStackX_4;
  undefined1 auStack_150 [64];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0 [4];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  char local_44;
  undefined4 *local_40;
  
  local_110 = *in_t0;
  local_10c = in_t0[1];
  local_108 = in_t0[2];
  local_104 = in_t0[3];
  local_f0 = *in_t1;
  local_ec = in_t1[1];
  local_e8 = in_t1[2];
  local_e4 = in_t1[3];
  local_d0 = *in_t2;
  local_cc = in_t2[1];
  local_c8 = in_t2[2];
  local_c4 = in_t2[3];
  local_48 = puStackX_0;
  local_4c = puStackX_4;
  local_50 = param_2;
  local_40 = in_t3;
  piVar4 = (int *)FUN_089055e0();
  fVar3 = local_e8;
  fVar2 = local_ec;
  fVar1 = local_f0;
  iVar10 = *piVar4;
  local_44 = '\0';
  if (iVar10 != -1) {
    do {
      puVar5 = (undefined4 *)FUN_089055d4(local_50,iVar10);
      iVar10 = 0;
      puVar6 = puVar5;
      puVar7 = auStack_150;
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
      local_90 = puVar5[10];
      local_60 = local_110 - fVar1;
      local_5c = local_10c - fVar2;
      local_58 = local_108 - fVar3;
      local_8c = puVar5[0xb];
      local_88 = puVar5[0xc];
      local_84 = 0;
      local_54 = 0;
      fVar11 = (float)FUN_089264a8(&local_90,&local_60);
      if ((fVar11 <= 0.0) &&
         (iVar10 = FUN_0890d72c(param_1,&local_110,&local_d0,local_c0,auStack_b0,auStack_a0,
                                &local_90,&local_80,&local_70), iVar10 != 0)) {
        uVar8 = puVar5[1];
        uVar9 = puVar5[2];
        *local_40 = *puVar5;
        uVar13 = puVar5[3];
        local_40[1] = uVar8;
        uVar8 = puVar5[4];
        local_40[2] = uVar9;
        uVar9 = puVar5[5];
        local_40[3] = uVar13;
        uVar13 = puVar5[6];
        local_40[4] = uVar8;
        uVar8 = puVar5[7];
        local_40[5] = uVar9;
        uVar9 = puVar5[8];
        local_40[6] = uVar13;
        uVar13 = puVar5[9];
        local_40[7] = uVar8;
        uVar8 = puVar5[10];
        local_40[8] = uVar9;
        uVar9 = puVar5[0xb];
        uVar12 = puVar5[0xd];
        local_40[9] = uVar13;
        uVar13 = puVar5[0xc];
        local_40[10] = uVar8;
        local_40[0xb] = uVar9;
        local_40[0xc] = uVar13;
        local_40[0xd] = uVar12;
        *local_48 = local_80;
        local_48[1] = local_7c;
        local_48[2] = local_78;
        local_48[3] = local_74;
        *local_4c = local_70;
        local_4c[1] = local_6c;
        local_4c[2] = local_68;
        local_4c[3] = local_64;
        local_44 = '\x01';
      }
      piVar4 = piVar4 + 1;
      iVar10 = *piVar4;
    } while (iVar10 != -1);
  }
  if (local_44 == '\0') {
    return 0;
  }
  return 1;
}

