// FUN_089085b0 @ 089085b0 (size 944)

undefined4
FUN_089085b0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 *param_7,float *param_8)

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
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auStack_110 [48];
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
  float local_80;
  float local_7c;
  float local_78;
  undefined1 auStack_70 [16];
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int *local_38;
  
  local_e0 = *param_3;
  local_dc = param_3[1];
  local_d8 = param_3[2];
  local_d4 = param_3[3];
  local_84 = 0;
  *param_8 = 0.0;
  param_8[1] = 0.0;
  param_8[2] = 0.0;
  iVar10 = 0;
  local_90 = local_e0;
  local_8c = local_dc;
  local_88 = local_d8;
  local_4c = param_7;
  local_3c = param_6;
  local_38 = (int *)FUN_08908068(param_2);
  if (local_38 != (int *)0x0) {
    local_48 = param_5;
    local_44 = param_4;
    piVar1 = (int *)FUN_08908070(param_2);
    local_50 = FUN_08908078(param_2);
    local_40 = 0;
    if (0 < *local_38) {
      do {
        if (local_3c == 0) {
          local_60 = piVar1[3];
LAB_089086c4:
          local_5c = piVar1[4];
          local_58 = piVar1[5];
          local_54 = 0x3f800000;
          fVar14 = (float)piVar1[6];
          fVar11 = (float)FUN_0892628c(&local_90,&local_60);
          if (fVar11 <= fVar14) {
            iVar9 = 0;
            puVar8 = (undefined4 *)(local_50 + *piVar1);
            if (0 < piVar1[1]) {
              do {
                iVar2 = FUN_08907ad4(param_2,puVar8,local_44,local_48);
                iVar5 = 0;
                puVar3 = auStack_110;
                puVar4 = puVar8;
                if (iVar2 == 1) {
                  do {
                    iVar5 = iVar5 + 1;
                    *(undefined4 *)(puVar3 + 0x40) = puVar4[1];
                    *(undefined4 *)(puVar3 + 0x44) = puVar4[2];
                    uVar12 = puVar4[3];
                    *(undefined4 *)(puVar3 + 0x4c) = 0;
                    *(undefined4 *)(puVar3 + 0x48) = uVar12;
                    puVar3 = puVar3 + 0x10;
                    puVar4 = puVar4 + 3;
                  } while (iVar5 < 3);
                  local_a0 = puVar8[10];
                  local_9c = puVar8[0xb];
                  local_98 = puVar8[0xc];
                  local_94 = 0;
                  iVar2 = FUN_0890cb80(param_1,&local_90,local_d0,auStack_c0,auStack_b0,&local_a0,
                                       auStack_70,&local_80);
                  if (iVar2 != 0) {
                    *param_8 = *param_8 + local_80;
                    param_8[1] = param_8[1] + local_7c;
                    param_8[2] = param_8[2] + local_78;
                    uVar6 = puVar8[1];
                    uVar7 = puVar8[2];
                    *local_4c = *puVar8;
                    uVar12 = puVar8[3];
                    local_4c[1] = uVar6;
                    uVar6 = puVar8[4];
                    local_4c[2] = uVar7;
                    uVar7 = puVar8[5];
                    local_4c[3] = uVar12;
                    uVar12 = puVar8[6];
                    local_4c[4] = uVar6;
                    uVar6 = puVar8[7];
                    local_4c[5] = uVar7;
                    uVar7 = puVar8[8];
                    local_4c[6] = uVar12;
                    uVar12 = puVar8[9];
                    local_4c[7] = uVar6;
                    uVar6 = puVar8[10];
                    local_4c[8] = uVar7;
                    uVar7 = puVar8[0xb];
                    uVar13 = puVar8[0xd];
                    local_4c[9] = uVar12;
                    uVar12 = puVar8[0xc];
                    local_4c[10] = uVar6;
                    local_4c[0xb] = uVar7;
                    local_4c[0xc] = uVar12;
                    local_4c[0xd] = uVar13;
                    iVar10 = iVar10 + 1;
                    *(int *)(param_2 + 0x1c) = piVar1[2];
                    goto LAB_08908878;
                  }
                  iVar2 = piVar1[1];
                }
                else {
LAB_08908878:
                  iVar2 = piVar1[1];
                }
                iVar9 = iVar9 + 1;
                puVar8 = puVar8 + 0xe;
              } while (iVar9 < iVar2);
            }
          }
        }
        else if (local_3c != piVar1[2]) {
          local_60 = piVar1[3];
          goto LAB_089086c4;
        }
        local_40 = local_40 + 1;
        piVar1 = piVar1 + 7;
      } while (local_40 < *local_38);
    }
    if (iVar10 != 0) {
      fVar11 = (float)iVar10;
      *param_8 = *param_8 / fVar11;
      param_8[1] = param_8[1] / fVar11;
      param_8[2] = param_8[2] / fVar11;
      return 1;
    }
  }
  return 0;
}

