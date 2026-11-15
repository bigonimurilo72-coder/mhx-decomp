// FUN_089081b0 @ 089081b0 (size 1024)

undefined4
FUN_089081b0(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 *param_7,undefined4 *param_8,float *pfStackX_0)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_140 [48];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0 [4];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90 [4];
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  float *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char local_48;
  int local_44;
  int local_40;
  int *local_3c;
  
  local_110 = *param_2;
  local_10c = param_2[1];
  local_108 = param_2[2];
  local_104 = param_2[3];
  local_f0 = *param_3;
  local_ec = param_3[1];
  local_e8 = param_3[2];
  local_e4 = param_3[3];
  local_5c = pfStackX_0;
  fVar12 = 2.0;
  local_58 = param_8;
  local_54 = param_7;
  local_40 = param_6;
  local_3c = (int *)FUN_08908068(param_1);
  local_48 = '\0';
  if (local_3c != (int *)0x0) {
    local_50 = param_5;
    local_4c = param_4;
    piVar1 = (int *)FUN_08908070(param_1);
    local_60 = FUN_08908078(param_1);
    local_70 = local_110 + local_f0;
    local_6c = local_10c + local_ec;
    local_68 = local_108 + local_e8;
    local_64 = local_104;
    local_44 = 0;
    if (0 < *local_3c) {
      do {
        if (local_40 == 0) {
          local_80 = piVar1[3];
LAB_0890830c:
          local_7c = piVar1[4];
          local_78 = piVar1[5];
          local_74 = 0x3f800000;
          fVar13 = (float)piVar1[6];
          fVar10 = (float)FUN_0892628c(&local_110,&local_80);
          if ((fVar10 <= fVar13) ||
             (fVar10 = (float)FUN_0892628c(&local_70,&local_80), fVar10 <= fVar13)) {
            iVar9 = 0;
            puVar8 = (undefined4 *)(local_60 + *piVar1);
            if (0 < piVar1[1]) {
              do {
                iVar2 = FUN_08907ad4(param_1,puVar8,local_4c,local_50);
                iVar5 = 0;
                puVar3 = auStack_140;
                puVar4 = puVar8;
                if (iVar2 == 1) {
                  do {
                    iVar5 = iVar5 + 1;
                    *(undefined4 *)(puVar3 + 0x60) = puVar4[1];
                    *(undefined4 *)(puVar3 + 100) = puVar4[2];
                    uVar11 = puVar4[3];
                    *(undefined4 *)(puVar3 + 0x6c) = 0;
                    *(undefined4 *)(puVar3 + 0x68) = uVar11;
                    puVar3 = puVar3 + 0x10;
                    puVar4 = puVar4 + 3;
                  } while (iVar5 < 3);
                  local_b0 = puVar8[10];
                  local_ac = puVar8[0xb];
                  local_a8 = puVar8[0xc];
                  local_a4 = 0;
                  iVar2 = FUN_089096f0(&local_110,&local_f0,local_e0,auStack_d0,auStack_c0,&local_b0
                                       ,&local_a0,local_90);
                  if (iVar2 == 0) {
                    iVar2 = piVar1[1];
                  }
                  else {
                    if (local_90[0] < fVar12) {
                      uVar6 = puVar8[1];
                      uVar7 = puVar8[2];
                      *local_58 = *puVar8;
                      uVar11 = puVar8[3];
                      local_58[1] = uVar6;
                      uVar6 = puVar8[4];
                      local_58[2] = uVar7;
                      uVar7 = puVar8[5];
                      local_58[3] = uVar11;
                      uVar11 = puVar8[6];
                      local_58[4] = uVar6;
                      uVar6 = puVar8[7];
                      local_58[5] = uVar7;
                      uVar7 = puVar8[8];
                      local_58[6] = uVar11;
                      uVar11 = puVar8[9];
                      local_58[7] = uVar6;
                      uVar6 = puVar8[10];
                      local_58[8] = uVar7;
                      uVar7 = puVar8[0xb];
                      local_58[9] = uVar11;
                      local_58[10] = uVar6;
                      local_58[0xb] = uVar7;
                      uVar11 = puVar8[0xd];
                      local_58[0xc] = puVar8[0xc];
                      local_58[0xd] = uVar11;
                      *local_54 = local_a0;
                      local_54[1] = local_9c;
                      local_54[2] = local_98;
                      local_54[3] = local_94;
                      *local_5c = local_90[0];
                      local_48 = '\x01';
                      *(int *)(param_1 + 0x1c) = piVar1[2];
                      fVar12 = local_90[0];
                      goto LAB_089084f0;
                    }
                    iVar2 = piVar1[1];
                  }
                }
                else {
LAB_089084f0:
                  iVar2 = piVar1[1];
                }
                iVar9 = iVar9 + 1;
                puVar8 = puVar8 + 0xe;
              } while (iVar9 < iVar2);
            }
          }
        }
        else if (local_40 != piVar1[2]) {
          local_80 = piVar1[3];
          goto LAB_0890830c;
        }
        local_44 = local_44 + 1;
        piVar1 = piVar1 + 7;
      } while (local_44 < *local_3c);
    }
    if (local_48 != '\0') {
      return 1;
    }
  }
  return 0;
}

