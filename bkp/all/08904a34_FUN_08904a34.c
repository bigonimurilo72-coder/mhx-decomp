// FUN_08904a34 @ 08904a34 (size 704)

undefined4 FUN_08904a34(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_t0;
  undefined4 *in_t1;
  undefined4 *in_t2;
  undefined4 *in_t3;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  float *pfStackX_0;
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
  undefined4 local_4c;
  float *local_48;
  char local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  local_d0 = *in_t0;
  local_cc = in_t0[1];
  local_c8 = in_t0[2];
  local_c4 = in_t0[3];
  local_b0 = *in_t1;
  local_ac = in_t1[1];
  local_a8 = in_t1[2];
  local_a4 = in_t1[3];
  local_48 = pfStackX_0;
  local_4c = param_1;
  local_40 = in_t3;
  local_3c = in_t2;
  piVar1 = (int *)FUN_089055e0();
  iVar7 = *piVar1;
  local_44 = '\0';
  fVar9 = 2.0;
  if (iVar7 == -1) {
    local_44 = '\0';
  }
  else {
    do {
      puVar2 = (undefined4 *)FUN_089055d4(local_4c,iVar7);
      iVar7 = 0;
      puVar3 = puVar2;
      puVar4 = auStack_100;
      do {
        iVar7 = iVar7 + 1;
        *(undefined4 *)(puVar4 + 0x60) = puVar3[1];
        *(undefined4 *)(puVar4 + 100) = puVar3[2];
        uVar8 = puVar3[3];
        *(undefined4 *)(puVar4 + 0x6c) = 0;
        *(undefined4 *)(puVar4 + 0x68) = uVar8;
        puVar3 = puVar3 + 3;
        puVar4 = puVar4 + 0x10;
      } while (iVar7 < 3);
      local_70 = puVar2[10];
      local_6c = puVar2[0xb];
      local_68 = puVar2[0xc];
      local_64 = 0;
      iVar7 = FUN_089096f0(&local_d0,&local_b0,local_a0,auStack_90,auStack_80,&local_70,&local_60,
                           &local_50);
      if ((iVar7 != 0) && (local_50 < fVar9)) {
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        *local_40 = *puVar2;
        uVar8 = puVar2[3];
        local_40[1] = uVar5;
        uVar5 = puVar2[4];
        local_40[2] = uVar6;
        uVar6 = puVar2[5];
        local_40[3] = uVar8;
        uVar8 = puVar2[6];
        local_40[4] = uVar5;
        uVar5 = puVar2[7];
        local_40[5] = uVar6;
        uVar6 = puVar2[8];
        local_40[6] = uVar8;
        uVar8 = puVar2[9];
        local_40[7] = uVar5;
        uVar5 = puVar2[10];
        local_40[8] = uVar6;
        uVar6 = puVar2[0xb];
        local_40[9] = uVar8;
        local_40[10] = uVar5;
        local_40[0xb] = uVar6;
        uVar8 = puVar2[0xd];
        local_40[0xc] = puVar2[0xc];
        local_40[0xd] = uVar8;
        *local_3c = local_60;
        local_3c[1] = local_5c;
        local_3c[2] = local_58;
        local_3c[3] = local_54;
        *local_48 = local_50;
        local_44 = '\x01';
        fVar9 = local_50;
      }
      piVar1 = piVar1 + 1;
      iVar7 = *piVar1;
    } while (iVar7 != -1);
  }
  if (local_44 == '\0') {
    return 0;
  }
  return 1;
}

