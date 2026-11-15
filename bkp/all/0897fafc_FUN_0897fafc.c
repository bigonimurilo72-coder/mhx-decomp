// FUN_0897fafc @ 0897fafc (size 1132)

void FUN_0897fafc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  float fVar9;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint *local_7c [3];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined *local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  undefined *local_40;
  uint *local_3c;
  int local_38;
  
  pcVar5 = *(char **)(param_1 + 0x7c);
  local_4c = &DAT_08a2b3d0;
  uVar7 = (uint)*(ushort *)(param_1 + 0x68);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x78) + 0x10);
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x184);
  FUN_0898c5f4(uVar1,*(undefined4 *)(param_1 + 0x11c),0x184);
  puVar2 = (uint *)FUN_08925928(local_4c,0x10);
  *(uint **)(param_1 + 0x10c) = puVar2;
  local_44 = (uVar1 & 0xff000000) >> 8 | 0x10000000;
  *puVar2 = local_44;
  local_48 = uVar1 & 0xffffff | 0xa000000;
  puVar2[1] = local_48;
  *(uint **)(param_1 + 0x110) = puVar2 + 2;
  puVar2[2] = 0xf000000;
  puVar2[3] = 0xc000000;
  puVar2 = *(uint **)(param_1 + 0x110);
  local_50 = &DAT_089ef750;
  local_40 = &DAT_08a32850;
  puVar8 = puVar2 + 1;
  do {
    if (((*pcVar5 != '\0') && (uVar1 = *(uint *)(pcVar5 + 4), (uVar1 & 0x8000000) == 0)) &&
       (((puVar6[7] & 0x2000) == 0 || (*(short *)(pcVar5 + 0x44) != 0)))) {
      if ((uVar1 & 0x781) == 0) {
        if ((uVar1 & 4) == 0) {
          pcVar5[0x60] = '\0';
          pcVar5[0x61] = '\0';
          pcVar5[0x62] = '\0';
          pcVar5[99] = '\x1d';
          local_70 = *(undefined4 *)(pcVar5 + 0x30);
        }
        else {
          pcVar5[0x60] = '\x01';
          pcVar5[0x61] = '\0';
          pcVar5[0x62] = '\0';
          pcVar5[99] = '\x1d';
          local_70 = *(undefined4 *)(pcVar5 + 0x30);
        }
        local_6c = *(undefined4 *)(pcVar5 + 0x34);
        local_68 = *(undefined4 *)(pcVar5 + 0x38);
        local_64 = 0x3f800000;
        fVar9 = *(float *)(pcVar5 + 0x3c);
        FUN_08926644(&local_60,local_50 + DAT_089f2290 * 0x1600,&local_70);
        local_60 = fVar9 + local_60;
        local_5c = fVar9 + local_5c;
        local_58 = fVar9 + local_58;
        uVar1 = 0;
        local_54 = fVar9 + local_54;
        if (local_60 < 0.0) {
          uVar1 = 0x10;
        }
        if (local_5c < 0.0) {
          uVar1 = uVar1 | 0x20;
        }
        if (local_58 < 0.0) {
          uVar1 = uVar1 | 0x40;
        }
        if (local_54 < 0.0) {
          uVar1 = uVar1 | 0x80;
        }
        uVar4 = 0;
        if (uVar1 == 0) {
          uVar4 = FUN_0897e084(param_1,pcVar5,local_7c);
        }
        if (uVar4 != 0) {
          *puVar2 = (uVar4 & 0xff000000) >> 8 | 0x10000000;
          *puVar8 = uVar4 & 0xffffff | 0x8000000;
          puVar8 = local_7c[0] + 1;
          puVar2 = local_7c[0];
        }
      }
      else {
        local_90 = *puVar6;
        local_8c = puVar6[1];
        local_88 = puVar6[2];
        local_84 = 0x3f800000;
        iVar3 = FUN_08928750(&local_90,&local_90,0x3ff);
        if ((-1 < iVar3) && ((*(uint *)(pcVar5 + 4) & 0x400) == 0)) {
          if ((*(uint *)(pcVar5 + 4) & 1) == 0) {
            pcVar5[0x70] = '\0';
            pcVar5[0x71] = '\0';
            pcVar5[0x72] = '\0';
            pcVar5[0x73] = '!';
            pcVar5[0x9c] = '\0';
            pcVar5[0x9d] = '\0';
            pcVar5[0x9e] = '\0';
            pcVar5[0x9f] = -0x19;
          }
          else {
            pcVar5[0x70] = '\x01';
            pcVar5[0x71] = '\0';
            pcVar5[0x72] = '\0';
            pcVar5[0x73] = '!';
            pcVar5[0x9c] = '\x01';
            pcVar5[0x9d] = '\0';
            pcVar5[0x9e] = '\0';
            pcVar5[0x9f] = -0x19;
            pcVar5[0x84] = '\0';
            pcVar5[0x85] = '\0';
            pcVar5[0x86] = '\0';
            pcVar5[0x87] = -0x23;
          }
          local_38 = iVar3;
          local_3c = (uint *)FUN_08925928(local_4c,0x10);
          uVar1 = FUN_0897e084(param_1,pcVar5,&local_80);
          if (uVar1 != 0) {
            *local_3c = local_44;
            local_3c[1] = local_48;
            local_3c[2] = (uVar1 & 0xff000000) >> 8 | 0x10000000;
            local_3c[3] = uVar1 & 0xffffff | 0x8000000;
            if ((puVar6[7] & 0x1000) == 0) {
              FUN_0895cf00(local_40,local_3c,local_80,local_38);
            }
            else {
              FUN_0897d80c(&DAT_089ef690,local_3c,local_80,2);
            }
          }
        }
      }
    }
    pcVar5 = pcVar5 + 0xf0;
    uVar7 = uVar7 - 1;
    puVar6 = puVar6 + 0x14;
  } while (uVar7 != 0);
  *(uint **)(param_1 + 0x110) = puVar2;
  *puVar2 = 0xf000000;
  *puVar8 = 0xc000000;
  return;
}

