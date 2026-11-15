// FUN_0897eabc @ 0897eabc (size 1976)

void FUN_0897eabc(int param_1,uint param_2,uint *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *local_f0 [4];
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  float local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  uint *local_80 [4];
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  if (param_2 < *(ushort *)(param_1 + 0x68)) {
    pcVar8 = (char *)(*(int *)(param_1 + 0x7c) + param_2 * 0xf0);
    iVar9 = *(int *)(param_1 + 0x78) + param_2 * 0x50;
    if ((*pcVar8 != '\0') && ((*(uint *)(pcVar8 + 4) & 0x8000000) == 0)) {
      local_a0 = *(uint *)(pcVar8 + 0x30);
      local_9c = *(uint *)(pcVar8 + 0x34);
      local_98 = *(uint *)(pcVar8 + 0x38);
      local_94 = 1.0;
      FUN_08926644(&local_a0,param_3,&local_a0);
      local_94 = *(float *)(pcVar8 + 0x3c);
      if ((*(uint *)(pcVar8 + 4) & 0x800) == 0) {
        local_e0 = *param_3;
        local_dc = param_3[1];
        local_d8 = param_3[2];
        local_d4 = param_3[3];
        local_d0 = param_3[4];
        local_cc = param_3[5];
        local_c8 = param_3[6];
        local_c4 = param_3[7];
        local_c0 = param_3[8];
        local_bc = param_3[9];
        local_b8 = param_3[10];
        local_b4 = param_3[0xb];
        local_b0 = param_3[0xc];
        local_ac = param_3[0xd];
        local_a8 = param_3[0xe];
        local_a4 = param_3[0xf];
        uVar7 = *(uint *)(iVar9 + 0x2c);
      }
      else {
        FUN_08926824(*(undefined4 *)(pcVar8 + 0x3c),*(undefined4 *)(pcVar8 + 0x3c),&local_e0);
        local_b0 = local_a0;
        local_ac = local_9c;
        local_a8 = local_98;
        FUN_089266d4(&local_e0,param_3,&local_e0);
        uVar7 = *(uint *)(iVar9 + 0x2c);
      }
      fVar1 = local_94;
      if ((uVar7 & 0x2000) == 0) {
        uVar7 = *(uint *)(pcVar8 + 4);
      }
      else {
        if (*(short *)(pcVar8 + 0x44) == 0) {
          return;
        }
        uVar7 = *(uint *)(pcVar8 + 4);
      }
      if ((uVar7 & 0x781) == 0) {
        local_50 = local_a0;
        local_4c = local_9c;
        local_48 = local_98;
        local_44 = 0x3f800000;
        FUN_08926644(&local_40,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_50);
        local_40 = fVar1 + local_40;
        uVar7 = 0;
        local_3c = fVar1 + local_3c;
        local_38 = fVar1 + local_38;
        local_34 = fVar1 + local_34;
        if (local_40 < 0.0) {
          uVar7 = 0x10;
        }
        if (local_3c < 0.0) {
          uVar7 = uVar7 | 0x20;
        }
        if (local_38 < 0.0) {
          uVar7 = uVar7 | 0x40;
        }
        if (local_34 < 0.0) {
          uVar7 = uVar7 | 0x80;
        }
        if (uVar7 == 0) {
          puVar3 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x3c);
          uVar7 = FUN_0897e084(param_1,pcVar8,local_f0);
        }
        else {
          puVar3 = (undefined4 *)0x0;
          uVar7 = 0;
        }
        if (uVar7 != 0) {
          *puVar3 = 0x3a000000;
          puVar3[1] = local_e0 >> 8 | 0x3b000000;
          puVar3[2] = local_dc >> 8 | 0x3b000000;
          puVar3[3] = local_d8 >> 8 | 0x3b000000;
          puVar3[4] = local_d0 >> 8 | 0x3b000000;
          puVar3[5] = local_cc >> 8 | 0x3b000000;
          puVar3[6] = local_c8 >> 8 | 0x3b000000;
          puVar3[7] = local_c0 >> 8 | 0x3b000000;
          puVar3[8] = local_bc >> 8 | 0x3b000000;
          puVar3[9] = local_b8 >> 8 | 0x3b000000;
          puVar3[10] = local_b0 >> 8 | 0x3b000000;
          puVar3[0xb] = local_ac >> 8 | 0x3b000000;
          puVar3[0xc] = local_a8 >> 8 | 0x3b000000;
          puVar3[0xd] = (uVar7 & 0xff000000) >> 8 | 0x10000000;
          puVar3[0xe] = uVar7 & 0xffffff | 0x8000000;
          *local_f0[0] = *(undefined4 *)(param_4 + 0x184);
          local_f0[0][1] = *(undefined4 *)(param_4 + 0x188);
          *(uint *)(param_4 + 0x184) = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
          *(uint *)(param_4 + 0x188) = (uint)puVar3 & 0xffffff | 0x8000000;
        }
      }
      else {
        local_90 = local_a0;
        local_8c = local_9c;
        local_88 = local_98;
        local_84 = 0x3f800000;
        iVar9 = FUN_08928750(&local_90,&local_90,0x3ff);
        fVar1 = local_94;
        if (-1 < iVar9) {
          uVar7 = *(uint *)(pcVar8 + 4);
          if (((((uVar7 & 0x400) == 0) && ((uVar7 & 0x200) == 0)) && ((uVar7 & 0x100) == 0)) &&
             ((uVar7 & 0x80) == 0)) {
            if ((uVar7 & 1) == 0) {
              pcVar8[0x70] = '\0';
              pcVar8[0x71] = '\0';
              pcVar8[0x72] = '\0';
              pcVar8[0x73] = '!';
              pcVar8[0x9c] = '\0';
              pcVar8[0x9d] = '\0';
              pcVar8[0x9e] = '\0';
              pcVar8[0x9f] = -0x19;
            }
            else {
              pcVar8[0x70] = '\x01';
              pcVar8[0x71] = '\0';
              pcVar8[0x72] = '\0';
              pcVar8[0x73] = '!';
              pcVar8[0x9c] = '\x01';
              pcVar8[0x9d] = '\0';
              pcVar8[0x9e] = '\0';
              pcVar8[0x9f] = -0x19;
            }
            local_70 = local_a0;
            local_6c = local_9c;
            local_68 = local_98;
            local_64 = 0x3f800000;
            FUN_08926644(&local_60,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_70);
            local_60 = fVar1 + local_60;
            local_5c = fVar1 + local_5c;
            local_58 = fVar1 + local_58;
            uVar7 = 0;
            local_54 = fVar1 + local_54;
            if (local_60 < 0.0) {
              uVar7 = 0x10;
            }
            if (local_5c < 0.0) {
              uVar7 = uVar7 | 0x20;
            }
            if (local_58 < 0.0) {
              uVar7 = uVar7 | 0x40;
            }
            if (local_54 < 0.0) {
              uVar7 = uVar7 | 0x80;
            }
            if (uVar7 == 0) {
              iVar2 = FUN_08925928(&DAT_08a2b3d0,0x1c8);
              uVar7 = FUN_0897e084(param_1,pcVar8,local_80);
            }
            else {
              iVar2 = 0;
              uVar7 = 0;
            }
            iVar4 = 0;
            if (uVar7 != 0) {
              iVar5 = 0x39;
              do {
                uVar6 = ((undefined4 *)(param_4 + iVar4))[1];
                *(undefined4 *)(iVar2 + iVar4) = *(undefined4 *)(param_4 + iVar4);
                ((undefined4 *)(iVar2 + iVar4))[1] = uVar6;
                iVar5 = iVar5 + -1;
                iVar4 = iVar4 + 8;
              } while (iVar5 != 0);
              *(uint *)(iVar2 + 0x14) = local_e0 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x18) = local_dc >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x1c) = local_d8 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x20) = local_d0 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x24) = local_cc >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x28) = local_c8 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x2c) = local_c0 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x30) = local_bc >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x34) = local_b8 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x38) = local_b0 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x3c) = local_ac >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x40) = local_a8 >> 8 | 0x3b000000;
              *(uint *)(iVar2 + 0x184) = uVar7 & 0xffffff | 0x8000000;
              *local_80[0] = (iVar2 + 0x18cU & 0xff000000) >> 8 | 0x10000000;
              local_80[0][1] = iVar2 + 0x18cU & 0xffffff | 0x8000000;
              FUN_0895cf00(&DAT_08a32850,iVar2,iVar2 + 0x1c0,iVar9);
            }
          }
        }
      }
    }
  }
  return;
}

