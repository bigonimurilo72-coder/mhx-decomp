// FUN_08908960 @ 08908960 (size 948)

undefined4
FUN_08908960(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *puStackX_0)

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
  undefined1 auStack_140 [64];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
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
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char local_48;
  int local_44;
  int local_40;
  int *local_3c;
  
  local_100 = *param_3;
  local_fc = param_3[1];
  local_f8 = param_3[2];
  local_f4 = param_3[3];
  local_e0 = *param_4;
  local_dc = param_4[1];
  local_d8 = param_4[2];
  local_d4 = param_4[3];
  local_5c = puStackX_0;
  local_58 = param_9;
  local_54 = param_8;
  local_40 = param_7;
  local_3c = (int *)FUN_08908068(param_2);
  local_48 = '\0';
  if (local_3c != (int *)0x0) {
    local_50 = param_6;
    local_4c = param_5;
    piVar1 = (int *)FUN_08908070(param_2);
    local_60 = FUN_08908078(param_2);
    local_44 = 0;
    if (0 < *local_3c) {
      do {
        if (local_40 == 0) {
          local_70 = piVar1[3];
LAB_08908a80:
          local_6c = piVar1[4];
          local_68 = piVar1[5];
          local_64 = 0x3f800000;
          fVar12 = (float)piVar1[6];
          fVar10 = (float)FUN_0892628c(&local_100,&local_70);
          if (fVar10 <= fVar12) {
            iVar9 = 0;
            puVar8 = (undefined4 *)(local_60 + *piVar1);
            if (0 < piVar1[1]) {
              do {
                iVar2 = FUN_08907ad4(param_2,puVar8,local_4c,local_50);
                iVar5 = 0;
                puVar3 = auStack_140;
                puVar4 = puVar8;
                if (iVar2 == 1) {
                  do {
                    iVar5 = iVar5 + 1;
                    *(undefined4 *)(puVar3 + 0x70) = puVar4[1];
                    *(undefined4 *)(puVar3 + 0x74) = puVar4[2];
                    uVar11 = puVar4[3];
                    *(undefined4 *)(puVar3 + 0x7c) = 0;
                    *(undefined4 *)(puVar3 + 0x78) = uVar11;
                    puVar3 = puVar3 + 0x10;
                    puVar4 = puVar4 + 3;
                  } while (iVar5 < 3);
                  local_a0 = puVar8[10];
                  local_9c = puVar8[0xb];
                  local_98 = puVar8[0xc];
                  local_94 = 0;
                  iVar2 = FUN_0890d72c(param_1,&local_100,&local_e0,local_d0,auStack_c0,auStack_b0,
                                       &local_a0,&local_90,&local_80);
                  if (iVar2 != 0) {
                    uVar6 = puVar8[1];
                    uVar7 = puVar8[2];
                    *local_54 = *puVar8;
                    uVar11 = puVar8[3];
                    local_54[1] = uVar6;
                    uVar6 = puVar8[4];
                    local_54[2] = uVar7;
                    uVar7 = puVar8[5];
                    local_54[3] = uVar11;
                    uVar11 = puVar8[6];
                    local_54[4] = uVar6;
                    uVar6 = puVar8[7];
                    local_54[5] = uVar7;
                    uVar7 = puVar8[8];
                    local_54[6] = uVar11;
                    uVar11 = puVar8[9];
                    local_54[7] = uVar6;
                    uVar6 = puVar8[10];
                    local_54[8] = uVar7;
                    uVar7 = puVar8[0xb];
                    local_54[9] = uVar11;
                    local_54[10] = uVar6;
                    local_54[0xb] = uVar7;
                    uVar11 = puVar8[0xd];
                    local_54[0xc] = puVar8[0xc];
                    local_54[0xd] = uVar11;
                    *local_58 = local_90;
                    local_58[1] = local_8c;
                    local_58[2] = local_88;
                    local_58[3] = local_84;
                    *local_5c = local_80;
                    local_5c[1] = local_7c;
                    local_5c[2] = local_78;
                    local_5c[3] = local_74;
                    local_48 = '\x01';
                    *(int *)(param_2 + 0x1c) = piVar1[2];
                    goto LAB_08908c54;
                  }
                  iVar2 = piVar1[1];
                }
                else {
LAB_08908c54:
                  iVar2 = piVar1[1];
                }
                iVar9 = iVar9 + 1;
                puVar8 = puVar8 + 0xe;
              } while (iVar9 < iVar2);
            }
          }
        }
        else if (local_40 != piVar1[2]) {
          local_70 = piVar1[3];
          goto LAB_08908a80;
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

