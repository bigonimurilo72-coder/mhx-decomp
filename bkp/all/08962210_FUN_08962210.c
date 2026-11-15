// FUN_08962210 @ 08962210 (size 1560)

void FUN_08962210(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint *local_70;
  uint *local_6c;
  undefined4 local_68;
  uint *local_64;
  uint *local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint *local_50;
  undefined *local_4c;
  undefined *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  int local_34;
  
  pcVar5 = *(char **)(param_1 + 0x7c);
  local_54 = (uint)*(ushort *)(param_1 + 0x68);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x78) + 0x10);
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x18c);
  FUN_0898c5f4(uVar1,*(undefined4 *)(param_1 + 0x11c),0x184);
  puVar2 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x10);
  *(uint **)(param_1 + 0x10c) = puVar2;
  local_58 = (uVar1 & 0xff000000) >> 8 | 0x10000000;
  *puVar2 = local_58;
  local_5c = uVar1 & 0xffffff | 0xa000000;
  puVar2[1] = local_5c;
  *(uint **)(param_1 + 0x110) = puVar2 + 2;
  puVar2[2] = 0xf000000;
  puVar2[3] = 0xc000000;
  local_60 = *(uint **)(param_1 + 0x110);
  local_4c = &DAT_089ef690;
  local_50 = local_60 + 1;
  local_48 = &DAT_08a32850;
  do {
    if (((*pcVar5 != '\0') && (uVar1 = *(uint *)(pcVar5 + 4), (uVar1 & 0x8000000) == 0)) &&
       (((puVar6[7] & 0x2000) == 0 || (*(short *)(pcVar5 + 0x44) != 0)))) {
      if ((uVar1 & 0x10781) == 0) {
        if ((uVar1 & 4) == 0) {
          uVar1 = *(uint *)(pcVar5 + 4);
          pcVar5[0x60] = '\0';
          pcVar5[0x61] = '\0';
          pcVar5[0x62] = '\0';
          pcVar5[99] = '\x1d';
        }
        else {
          uVar1 = *(uint *)(pcVar5 + 4);
          pcVar5[0x60] = '\x01';
          pcVar5[0x61] = '\0';
          pcVar5[0x62] = '\0';
          pcVar5[99] = '\x1d';
        }
        if ((uVar1 & 0x4000) != 0) {
          pcVar5[2] = '\x0e';
        }
        uVar1 = FUN_08960640(param_1,pcVar5,&local_64);
        if (uVar1 != 0) {
          *local_60 = (uVar1 & 0xff000000) >> 8 | 0x10000000;
          *local_50 = uVar1 & 0xffffff | 0x8000000;
          local_50 = local_64 + 1;
          local_60 = local_64;
        }
      }
      else {
        local_80 = *puVar6;
        local_7c = puVar6[1];
        local_78 = puVar6[2];
        local_74 = 0x3f800000;
        FUN_08926644(&local_80,*(int *)(param_1 + 0x90) + (uint)*(byte *)((int)puVar6 + 0x19) * 0x40
                     ,&local_80);
        iVar3 = FUN_08928750(&local_80,&local_80,0x3ff);
        if (-1 < iVar3) {
          uVar1 = *(uint *)(pcVar5 + 4);
          if ((uVar1 & 0x400) == 0) {
            if ((uVar1 & 0x200) == 0) {
              if ((uVar1 & 0x10000) == 0) {
                local_34 = iVar3;
                local_44 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x10);
                uVar1 = FUN_08960640(param_1,pcVar5,&local_68);
                if (uVar1 != 0) {
                  *local_44 = local_58;
                  local_44[1] = local_5c;
                  local_44[2] = (uVar1 & 0xff000000) >> 8 | 0x10000000;
                  local_44[3] = uVar1 & 0xffffff | 0x8000000;
                  FUN_0895cf00(local_48,local_44,local_68,local_34);
                }
              }
              else {
                pcVar5[0x60] = '\0';
                pcVar5[0x61] = '\0';
                pcVar5[0x62] = '\0';
                pcVar5[99] = '\0';
                pcVar5[0x70] = '\x01';
                pcVar5[0x71] = '\0';
                pcVar5[0x72] = '\0';
                pcVar5[0x73] = '!';
                pcVar5[0x9c] = '\x01';
                pcVar5[0x9d] = '\0';
                pcVar5[0x9e] = '\0';
                pcVar5[0x9f] = -0x19;
                local_3c = (uint *)FUN_08925928(&DAT_08a2b3d0,0x48);
                local_40 = (uint *)FUN_08925928(&DAT_08a2b3d0,0xc);
                uVar1 = FUN_08960640(param_1,pcVar5,&local_6c);
                if (uVar1 != 0) {
                  *local_40 = (uVar1 & 0xff000000) >> 8 | 0x10000000;
                  puVar2 = local_40 + 2;
                  local_40[1] = uVar1 & 0xffffff | 0x8000000;
                  *local_6c = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
                  local_6c[1] = (uint)puVar2 & 0xffffff | 0x8000000;
                  *puVar2 = 0xb000000;
                  *local_3c = local_58;
                  local_3c[1] = local_5c;
                  local_3c[2] = 0xe8ffffff;
                  local_3c[3] = 0xe900007f;
                  local_3c[4] = 0xdc808001;
                  local_3c[5] = 0x1d000001;
                  uVar4 = ((uint)local_40 & 0xff000000) >> 8 | 0x10000000;
                  local_3c[6] = uVar4;
                  uVar1 = (uint)local_40 & 0xffffff | 0xa000000;
                  local_3c[7] = uVar1;
                  local_3c[8] = 0xe8000000;
                  local_3c[9] = 0xdc808002;
                  local_3c[10] = 0x1d000000;
                  local_3c[0xb] = uVar4;
                  local_3c[0xc] = uVar1;
                  local_3c[0xd] = 0xe9000000;
                  local_3c[0xe] = 0xdc808001;
                  local_6c = local_3c + 0xf;
                  *local_6c = 0xf000000;
                  local_3c[0x10] = 0xc000000;
                  FUN_0897d80c(local_4c,local_3c,local_6c,3);
                }
              }
            }
            else {
              pcVar5[0x9c] = '\x01';
              pcVar5[0x9d] = '\0';
              pcVar5[0x9e] = '\0';
              pcVar5[0x9f] = -0x19;
              local_38 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x28);
              uVar1 = FUN_08960640(param_1,pcVar5,&local_70);
              if (uVar1 != 0) {
                *local_38 = local_58;
                local_38[1] = local_5c;
                local_38[2] = 0xe8ffffff;
                local_38[3] = 0xe9000080;
                local_38[4] = (uVar1 & 0xff000000) >> 8 | 0x10000000;
                puVar2 = local_38 + 6;
                local_38[5] = uVar1 & 0xffffff | 0x8000000;
                *local_70 = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
                local_70[1] = (uint)puVar2 & 0xffffff | 0x8000000;
                *puVar2 = 0xe8000000;
                local_38[7] = 0xe9000000;
                local_70 = local_38 + 8;
                *local_70 = 0xf000000;
                local_38[9] = 0xc000000;
                FUN_0897d80c(local_4c,local_38,local_70,3);
              }
            }
          }
        }
      }
    }
    pcVar5 = pcVar5 + 0xf0;
    local_54 = local_54 - 1;
    puVar6 = puVar6 + 0x14;
  } while (local_54 != 0);
  *(uint **)(param_1 + 0x110) = local_60;
  *local_60 = 0xf000000;
  *local_50 = 0xc000000;
  return;
}

