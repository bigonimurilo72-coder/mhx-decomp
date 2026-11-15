// FUN_08932cf8 @ 08932cf8 (size 1188)

void FUN_08932cf8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  code *pcVar6;
  float fVar7;
  undefined4 local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089bac50 + iVar2);
  pcVar6 = (code *)(&PTR_LAB_089bac54)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bac52 + iVar2) != 0) {
    psVar5 = (short *)(*(int *)(pcVar6 + iVar3) + *(short *)(&DAT_089bac52 + iVar2) * 8);
    iVar3 = iVar3 + *psVar5;
    pcVar6 = *(code **)(psVar5 + 2);
  }
  (*pcVar6)(iVar3);
  iVar2 = FUN_088041e8(0x41700000,param_1);
  if (iVar2 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_088073cc(param_1);
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    bVar1 = *(byte *)(param_1 + 0x6b);
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffb;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  if ((bVar1 & 0x80) == 0) goto LAB_0893313c;
  if (*(int *)(param_1 + 0x78) == 0) {
    local_b0 = *(undefined4 *)(param_1 + 0x2c);
LAB_08932dfc:
    local_ac = *(undefined4 *)(param_1 + 0x30);
    local_a8 = *(undefined4 *)(param_1 + 0x34);
    fVar7 = (float)FUN_08804538();
    fVar7 = fVar7 + 50.0;
    local_80 = local_b0;
    local_7c = local_ac;
    local_78 = local_a8;
    local_74 = 0x3f800000;
    local_a4 = fVar7;
    FUN_08926644(&local_70,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_80);
    local_70 = fVar7 + local_70;
    local_6c = fVar7 + local_6c;
    local_68 = fVar7 + local_68;
    uVar4 = 0;
    local_64 = fVar7 + local_64;
    if (local_70 < 0.0) {
      uVar4 = 0x10;
    }
    if (local_6c < 0.0) {
      uVar4 = uVar4 | 0x20;
    }
    if (local_68 < 0.0) {
      uVar4 = uVar4 | 0x40;
    }
    if (local_64 < 0.0) {
      uVar4 = uVar4 | 0x80;
    }
    if (uVar4 == 0) {
      local_a0 = *(undefined4 *)(param_1 + 0x38);
      local_9c = *(undefined4 *)(param_1 + 0x3c);
      local_98 = *(undefined4 *)(param_1 + 0x40);
      fVar7 = (float)FUN_08804538();
      fVar7 = fVar7 + 50.0;
      local_60 = local_a0;
      local_5c = local_9c;
      local_58 = local_98;
      local_54 = 0x3f800000;
      local_94 = fVar7;
      FUN_08926644(&local_50,&DAT_08a27920,&local_60);
      local_50 = fVar7 + local_50;
      local_4c = fVar7 + local_4c;
      local_48 = fVar7 + local_48;
      uVar4 = 0;
      local_44 = fVar7 + local_44;
      if (local_50 < 0.0) {
        uVar4 = 0x10;
      }
      if (local_4c < 0.0) {
        uVar4 = uVar4 | 0x20;
      }
      if (local_48 < 0.0) {
        uVar4 = uVar4 | 0x40;
      }
      if (local_44 < 0.0) {
        uVar4 = uVar4 | 0x80;
      }
      if (uVar4 == 0) {
        iVar2 = *(int *)(param_1 + 0x78);
      }
      else {
        FUN_08932a00(param_1);
        iVar2 = *(int *)(param_1 + 0x78);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x78);
    }
  }
  else {
    if (*(int *)(param_1 + 0x7c) != *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      local_b0 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_08932dfc;
    }
    iVar2 = *(int *)(param_1 + 0x78);
  }
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) {
    local_90 = *(undefined4 *)(param_1 + 0x2c);
    local_8c = *(undefined4 *)(param_1 + 0x30);
    local_88 = *(undefined4 *)(param_1 + 0x34);
    fVar7 = (float)FUN_08804538();
    fVar7 = fVar7 + 60.0;
    local_40 = local_90;
    local_3c = local_8c;
    local_38 = local_88;
    local_34 = 0x3f800000;
    local_84 = fVar7;
    FUN_08926644(&local_30,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_40);
    local_30 = fVar7 + local_30;
    local_2c = fVar7 + local_2c;
    local_28 = fVar7 + local_28;
    uVar4 = 0;
    local_24 = fVar7 + local_24;
    if (local_30 < 0.0) {
      uVar4 = 0x10;
    }
    if (local_2c < 0.0) {
      uVar4 = uVar4 | 0x20;
    }
    if (local_28 < 0.0) {
      uVar4 = uVar4 | 0x40;
    }
    if (local_24 < 0.0) {
      uVar4 = uVar4 | 0x80;
    }
    if (uVar4 != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x24) = 3;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
  }
LAB_0893313c:
  local_c0 = *(undefined4 *)(param_1 + 0x2c);
  local_b8 = *(undefined4 *)(param_1 + 0x34);
  local_bc = *(float *)(param_1 + 0x30) - 10.0;
  FUN_0880b624(param_1,&local_c0);
  return;
}

