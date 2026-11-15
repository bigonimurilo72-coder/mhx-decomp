// FUN_08952470 @ 08952470 (size 1256)

void FUN_08952470(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined1 auStack_80 [48];
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (*(char *)(param_1 + 0x6c) == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 1;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  }
  fVar6 = *(float *)(param_1 + 0x10);
  uVar7 = 0;
  iVar3 = *(int *)(param_1 + 0xac);
  if (fVar6 < 2.1474836e+09) {
    bVar1 = (int)fVar6 == 0;
  }
  else {
    bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if (!bVar1) {
    if (iVar3 == 0) {
      fVar6 = *(float *)(param_1 + 0x10);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x70);
      if (iVar5 == 0) {
        fVar6 = *(float *)(param_1 + 0x10);
      }
      else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar3 + 8)) {
        uVar7 = FUN_08963d88(*(undefined4 *)(iVar3 + 0xc4),0);
        FUN_089267d8(auStack_80);
        FUN_08926920(auStack_80,uVar7);
        local_48 = local_48 - *(float *)(param_1 + 0x94);
        FUN_08926920(auStack_80,auStack_80);
        if (*(int *)(param_1 + 0x88) == 0) {
          fVar6 = *(float *)(param_1 + 0x10);
        }
        else {
          *(float *)(*(int *)(param_1 + 0x88) + 0x110) = local_50 + *(float *)(param_1 + 0x44);
          *(float *)(*(int *)(param_1 + 0x88) + 0x114) = local_4c + *(float *)(param_1 + 0x48);
          *(float *)(*(int *)(param_1 + 0x88) + 0x118) = local_48;
          *(float *)(*(int *)(param_1 + 0x88) + 0x120) =
               *(float *)(iVar5 + 0x30) + *(float *)(param_1 + 0x44);
          *(float *)(*(int *)(param_1 + 0x88) + 0x124) =
               *(float *)(iVar5 + 0x34) + *(float *)(param_1 + 0x48);
          *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x128) = *(undefined4 *)(iVar5 + 0x38);
          fVar6 = *(float *)(param_1 + 0x10);
        }
      }
      else {
        fVar6 = *(float *)(param_1 + 0x10);
      }
    }
    uVar4 = *(uint *)(param_1 + 0x90);
    *(float *)(param_1 + 0x10) = fVar6 - 1.0;
    goto LAB_08952928;
  }
  if ((iVar3 == 0) || (iVar5 = *(int *)(param_1 + 0x70), iVar5 == 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(int *)(param_1 + 0xa8) != *(int *)(iVar3 + 8)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  uVar2 = FUN_08963d88(*(undefined4 *)(iVar3 + 0xc4),0);
  FUN_089267d8(auStack_80);
  FUN_08926920(auStack_80,uVar2);
  local_48 = local_48 - *(float *)(param_1 + 0x94);
  FUN_08926920(auStack_80,auStack_80);
  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar3 = *(int *)(param_1 + 0x88);
    if (iVar3 != 0) {
      local_40 = *(undefined4 *)(iVar3 + 0x120);
      local_3c = *(undefined4 *)(iVar3 + 0x124);
      local_38 = *(undefined4 *)(iVar3 + 0x128);
      local_34 = *(float *)(iVar3 + 0x110);
      local_30 = *(float *)(iVar3 + 0x114);
      local_2c = *(float *)(iVar3 + 0x118);
      uVar7 = *(undefined4 *)(iVar3 + 0x74);
      goto LAB_0895261c;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  else {
    local_40 = *(undefined4 *)(iVar5 + 0x30);
    local_3c = *(undefined4 *)(iVar5 + 0x34);
    local_38 = *(undefined4 *)(iVar5 + 0x38);
    local_34 = local_50;
    local_30 = local_4c;
    local_2c = local_48;
LAB_0895261c:
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  iVar3 = FUN_088052c8(0x140);
  if (iVar3 == 0) {
    iVar5 = *(int *)(param_1 + 0x90);
    iVar3 = 0;
  }
  else {
    FUN_088074ac(iVar3);
    *(undefined **)(iVar3 + 0xb0) = &DAT_089cef48;
    iVar5 = *(int *)(param_1 + 0x90);
  }
  *(int *)(param_1 + 0x88) = iVar3;
  *(int *)(param_1 + 0x90) = iVar5 + 1;
  if (*(int *)(param_1 + 0x88) == 0) {
LAB_08952808:
    iVar3 = *(int *)(param_1 + 0x84);
  }
  else {
    if (*(int *)(param_1 + 0xc0) != 0) {
      *(float *)(*(int *)(param_1 + 0x88) + 0xf0) = local_34;
      *(float *)(*(int *)(param_1 + 0x88) + 0xf4) = local_30;
      *(float *)(*(int *)(param_1 + 0x88) + 0xf8) = local_2c;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x100) = local_40;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x104) = local_3c;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x108) = local_38;
      *(float *)(*(int *)(param_1 + 0x88) + 0x110) = local_34;
      *(float *)(*(int *)(param_1 + 0x88) + 0x114) = local_30;
      *(float *)(*(int *)(param_1 + 0x88) + 0x118) = local_2c;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x120) = local_40;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x124) = local_3c;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x128) = local_38;
      if (*(int *)(param_1 + 0x7c) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x70) = uVar7;
        fVar6 = (float)*(int *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0x90) < 0) {
          fVar6 = fVar6 + 4.2949673e+09;
        }
        *(float *)(*(int *)(param_1 + 0x88) + 0x74) = fVar6 * 0.05;
        iVar3 = *(int *)(param_1 + 0x88);
        uVar7 = *(undefined4 *)(&DAT_089bc7f8 + *(int *)(param_1 + 0x8c) * 8);
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x70) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x74) = 0x3d4ccccd;
        iVar3 = *(int *)(param_1 + 0x88);
        uVar7 = *(undefined4 *)(&DAT_089bc7f8 + *(int *)(param_1 + 0x8c) * 8);
      }
      *(undefined4 *)(iVar3 + 0x78) = uVar7;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x7c) =
           *(undefined4 *)(&DAT_089bc7fc + *(int *)(param_1 + 0x8c) * 8);
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x80) = *(undefined4 *)(param_1 + 0x80);
      *(int *)(*(int *)(param_1 + 0x88) + 0xac) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xa8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
      goto LAB_08952808;
    }
    iVar3 = *(int *)(param_1 + 0x84);
  }
  uVar4 = *(uint *)(param_1 + 0x90);
  fVar6 = (float)iVar3;
  if (iVar3 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x10) = fVar6;
LAB_08952928:
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (0x13 < uVar4) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  return;
}

