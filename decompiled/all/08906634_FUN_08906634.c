// FUN_08906634 @ 08906634 (size 868)

undefined4
FUN_08906634(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 *puStackX_0,float *pfStackX_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 auStack_120 [48];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0 [4];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 auStack_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_f0 = *param_3;
  local_ec = param_3[1];
  local_e8 = param_3[2];
  local_e4 = param_3[3];
  local_d0 = *param_4;
  local_cc = param_4[1];
  local_c8 = param_4[2];
  local_c4 = param_4[3];
  local_40 = puStackX_0;
  local_74 = 0;
  local_80 = local_f0;
  local_7c = local_ec;
  local_78 = local_e8;
  local_3c = param_9;
  local_38 = param_8;
  piVar1 = (int *)FUN_089055e0(param_2,param_5,param_6,param_7);
  *pfStackX_4 = 0.0;
  pfStackX_4[1] = 0.0;
  pfStackX_4[2] = 0.0;
  iVar7 = *piVar1;
  iVar8 = 0;
  if (iVar7 != -1) {
    do {
      puVar2 = (undefined4 *)FUN_089055d4(param_2,iVar7);
      iVar7 = FUN_08907ad4(param_2,puVar2,local_38,local_3c);
      if (iVar7 == 1) {
        iVar7 = 0;
        puVar3 = puVar2;
        puVar4 = auStack_120;
        do {
          iVar7 = iVar7 + 1;
          *(undefined4 *)(puVar4 + 0x60) = puVar3[1];
          *(undefined4 *)(puVar4 + 100) = puVar3[2];
          uVar11 = puVar3[3];
          *(undefined4 *)(puVar4 + 0x6c) = 0;
          *(undefined4 *)(puVar4 + 0x68) = uVar11;
          puVar3 = puVar3 + 3;
          puVar4 = puVar4 + 0x10;
        } while (iVar7 < 3);
        local_90 = puVar2[10];
        local_50 = local_f0 - local_d0;
        local_4c = local_ec - local_cc;
        local_48 = local_e8 - local_c8;
        local_8c = puVar2[0xb];
        local_88 = puVar2[0xc];
        local_84 = 0;
        local_44 = 0;
        fVar10 = (float)FUN_089264a8(&local_90,&local_50);
        if ((fVar10 <= 0.0) &&
           (iVar7 = FUN_0890cb80(param_1,&local_80,local_c0,auStack_b0,auStack_a0,&local_90,
                                 auStack_60,&local_70), iVar7 != 0)) {
          *pfStackX_4 = *pfStackX_4 + local_70;
          pfStackX_4[1] = pfStackX_4[1] + local_6c;
          pfStackX_4[2] = pfStackX_4[2] + local_68;
          uVar5 = puVar2[1];
          uVar6 = puVar2[2];
          *local_40 = *puVar2;
          uVar11 = puVar2[3];
          local_40[1] = uVar5;
          uVar5 = puVar2[4];
          local_40[2] = uVar6;
          uVar6 = puVar2[5];
          local_40[3] = uVar11;
          uVar11 = puVar2[6];
          local_40[4] = uVar5;
          uVar5 = puVar2[7];
          local_40[5] = uVar6;
          uVar6 = puVar2[8];
          local_40[6] = uVar11;
          uVar11 = puVar2[9];
          local_40[7] = uVar5;
          uVar5 = puVar2[10];
          local_40[8] = uVar6;
          uVar6 = puVar2[0xb];
          uVar9 = puVar2[0xd];
          local_40[9] = uVar11;
          uVar11 = puVar2[0xc];
          local_40[10] = uVar5;
          local_40[0xb] = uVar6;
          local_40[0xc] = uVar11;
          iVar8 = iVar8 + 1;
          local_40[0xd] = uVar9;
        }
      }
      piVar1 = piVar1 + 1;
      iVar7 = *piVar1;
    } while (iVar7 != -1);
  }
  if (iVar8 == 0) {
    return 0;
  }
  fVar10 = (float)iVar8;
  pfStackX_4[3] = 0.0;
  *pfStackX_4 = *pfStackX_4 / fVar10;
  pfStackX_4[1] = pfStackX_4[1] / fVar10;
  pfStackX_4[2] = pfStackX_4[2] / fVar10;
  return 1;
}

