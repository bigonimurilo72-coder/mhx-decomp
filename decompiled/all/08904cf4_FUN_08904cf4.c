// FUN_08904cf4 @ 08904cf4 (size 748)

undefined4 FUN_08904cf4(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_t0;
  undefined4 *in_t1;
  undefined4 in_t2;
  undefined4 in_t3;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 *puStackX_0;
  undefined4 *puStackX_4;
  float *pfStackX_8;
  undefined1 auStack_100 [48];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0 [4];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  char local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_d0 = *in_t0;
  local_cc = in_t0[1];
  local_c8 = in_t0[2];
  local_c4 = in_t0[3];
  local_b0 = *in_t1;
  local_ac = in_t1[1];
  local_a8 = in_t1[2];
  local_a4 = in_t1[3];
  local_44 = puStackX_0;
  local_48 = puStackX_4;
  local_4c = pfStackX_8;
  local_3c = in_t3;
  local_38 = in_t2;
  piVar1 = (int *)FUN_089055e0(param_1);
  iVar8 = *piVar1;
  local_40 = '\0';
  fVar11 = 2.0;
  if (iVar8 == -1) {
    local_40 = '\0';
  }
  else {
    do {
      puVar2 = (undefined4 *)FUN_089055d4(param_1,iVar8);
      iVar8 = FUN_08907ad4(param_1,puVar2,local_38,local_3c);
      iVar3 = 0;
      puVar4 = puVar2;
      puVar5 = auStack_100;
      if (iVar8 == 1) {
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(puVar5 + 0x60) = puVar4[1];
          *(undefined4 *)(puVar5 + 100) = puVar4[2];
          uVar9 = puVar4[3];
          *(undefined4 *)(puVar5 + 0x6c) = 0;
          *(undefined4 *)(puVar5 + 0x68) = uVar9;
          puVar4 = puVar4 + 3;
          puVar5 = puVar5 + 0x10;
        } while (iVar3 < 3);
        local_70 = puVar2[10];
        local_6c = puVar2[0xb];
        local_68 = puVar2[0xc];
        local_64 = 0;
        iVar8 = FUN_089096f0(&local_d0,&local_b0,local_a0,auStack_90,auStack_80,&local_70,&local_60,
                             &local_50);
        if ((iVar8 != 0) && (local_50 < fVar11)) {
          uVar6 = puVar2[1];
          uVar7 = puVar2[2];
          *local_48 = *puVar2;
          uVar9 = puVar2[3];
          local_48[1] = uVar6;
          uVar6 = puVar2[4];
          local_48[2] = uVar7;
          uVar7 = puVar2[5];
          local_48[3] = uVar9;
          uVar9 = puVar2[6];
          local_48[4] = uVar6;
          uVar6 = puVar2[7];
          local_48[5] = uVar7;
          uVar7 = puVar2[8];
          local_48[6] = uVar9;
          uVar9 = puVar2[9];
          local_48[7] = uVar6;
          uVar6 = puVar2[10];
          local_48[8] = uVar7;
          uVar7 = puVar2[0xb];
          uVar10 = puVar2[0xd];
          local_48[9] = uVar9;
          uVar9 = puVar2[0xc];
          local_48[10] = uVar6;
          local_48[0xb] = uVar7;
          local_48[0xc] = uVar9;
          local_48[0xd] = uVar10;
          *local_44 = local_60;
          local_44[1] = local_5c;
          local_44[2] = local_58;
          local_44[3] = local_54;
          *local_4c = local_50;
          local_40 = '\x01';
          fVar11 = local_50;
        }
      }
      piVar1 = piVar1 + 1;
      iVar8 = *piVar1;
    } while (iVar8 != -1);
  }
  if (local_40 == '\0') {
    return 0;
  }
  return 1;
}

