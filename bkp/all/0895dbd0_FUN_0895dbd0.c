// FUN_0895dbd0 @ 0895dbd0 (size 1124)

/* WARNING: Removing unreachable block (ram,0x0895dde8) */
/* WARNING: Removing unreachable block (ram,0x0895ddc8) */
/* WARNING: Removing unreachable block (ram,0x0895de08) */

uint FUN_0895dbd0(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  float *pfVar7;
  float fVar8;
  undefined1 auStack_1c0 [16];
  uint local_1b0;
  int local_1ac [35];
  float local_120 [16];
  undefined4 local_e0 [4];
  undefined4 local_d0 [4];
  undefined4 local_c0 [4];
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined *local_3c;
  uint *local_38;
  
  puVar6 = auStack_1c0;
  puVar5 = auStack_1c0;
  iVar2 = *(int *)(param_1 + 0xc00);
  if (*(int *)(param_1 + 0xc84) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc84) + 0x14) + iVar2;
  }
  if ((iVar2 != 0) && ((*param_2 & 4) == 0)) {
    local_1b0 = 0;
    local_38 = param_2;
    FUN_0898c634(local_1ac,0,0x80);
    if (*(int *)(param_1 + 0xc00) == 0) {
      iVar2 = *(int *)(param_1 + 0xc84);
    }
    else {
      FUN_0895d600(param_1,&local_1b0,param_1 + 0xc00);
      iVar2 = *(int *)(param_1 + 0xc84);
    }
    if (iVar2 != 0) {
      FUN_0895d600(param_1,&local_1b0,iVar2 + 0x14);
    }
    uVar4 = 0;
    if (local_1b0 != 0) {
      local_3c = &DAT_089c9460;
      local_50 = 0;
      local_4c = 0;
      local_40 = 0x7b000000;
      pfVar7 = local_120;
      local_44 = 0x7c000000;
      do {
        FUN_0898c5f4(&local_a0,local_3c,0x10);
        iVar2 = *(int *)(puVar6 + 0x14);
        local_a0 = (float)(*(uint *)(iVar2 + 8) & 0xff);
        local_9c = (float)(*(uint *)(iVar2 + 8) >> 8 & 0xff);
        local_98 = (float)(*(uint *)(iVar2 + 8) >> 0x10 & 0xff);
        fVar8 = *(float *)(iVar2 + 0xc) * 0.003921569;
        *pfVar7 = local_a0 * fVar8;
        pfVar7[1] = local_9c * fVar8;
        pfVar7[2] = local_98 * fVar8;
        pfVar7[3] = local_94 * fVar8;
        *(undefined4 *)(puVar6 + 0xe0) = *(undefined4 *)(iVar2 + 0x20);
        *(undefined4 *)(puVar6 + 0xf0) = *(undefined4 *)(iVar2 + 0x24);
        *(undefined4 *)(puVar6 + 0x100) = *(undefined4 *)(iVar2 + 0x28);
        *(float *)(puVar6 + 0x110) = *(float *)(iVar2 + 0x10) * *(float *)(iVar2 + 0x10);
        fVar8 = *(float *)(iVar2 + 0x18);
        *(float *)(puVar5 + 0xac) = fVar8;
        local_48 = *(float *)(iVar2 + 0xc) / (fVar8 * fVar8);
        uVar3 = *(uint *)(iVar2 + 8);
        local_90 = 0x18000001;
        local_8c = 0x5f000100;
        local_88 = *(uint *)(iVar2 + 0x20) >> 8 | 0x63000000;
        local_84 = *(uint *)(iVar2 + 0x24) >> 8 | 0x64000000;
        local_80 = *(uint *)(iVar2 + 0x28) >> 8 | 0x65000000;
        local_7c = 0x6f000000;
        local_78 = 0x70000000;
        local_74 = 0x71000000;
        local_70 = local_40;
        local_6c = local_44;
        local_68 = (uint)local_48 >> 8 | 0x7d000000;
        local_64 = 0x87000000;
        local_60 = 0x8b000000;
        local_5c = 0x8f000000;
        local_58 = (uVar3 >> 8 & 0xff) << 8 | uVar3 & 0xff | (uVar3 >> 0x10 & 0xff) << 0x10 |
                   0x90000000;
        local_54 = 0x91000000;
        FUN_0897f274(local_38,uVar4,&local_90);
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 4;
        puVar5 = puVar5 + 0x10;
        pfVar7 = pfVar7 + 4;
      } while (uVar4 < local_1b0);
    }
    puVar1 = local_38;
    if (local_1b0 < 4) {
      puVar6 = auStack_1c0 + local_1b0 * 0x10;
      uVar4 = local_1b0;
      do {
        *(undefined4 *)(puVar6 + 0xa0) = 0;
        *(undefined4 *)(puVar6 + 0xa4) = 0;
        *(undefined4 *)(puVar6 + 0xa8) = 0;
        FUN_0897f274(puVar1,uVar4,&DAT_089c9420);
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 0x10;
      } while (uVar4 < 4);
    }
    puVar1 = local_38;
    FUN_08962cac(local_38,local_120);
    FUN_08962d34(puVar1,local_e0);
    return local_1b0;
  }
  FUN_08962a3c(param_2);
  FUN_0897f274(param_2,0,&DAT_089c9420);
  FUN_0897f274(param_2,1,&DAT_089c9420);
  FUN_0897f274(param_2,2,&DAT_089c9420);
  FUN_0897f274(param_2,3,&DAT_089c9420);
  return 0;
}

