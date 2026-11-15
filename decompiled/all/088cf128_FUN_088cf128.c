// FUN_088cf128 @ 088cf128 (size 1156)

void FUN_088cf128(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [64];
  
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_80 = 0;
  local_84 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0x3f800000;
  local_70 = 0;
  local_6c = 0;
  bVar1 = *(byte *)(param_1 + 0x27);
  local_68 = 0;
  local_64 = 0x3f800000;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,6,0,0x10);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    local_90 = *(undefined4 *)(iVar4 + 0x30);
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    local_8c = *(undefined4 *)(iVar4 + 0x34);
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    local_88 = *(undefined4 *)(iVar4 + 0x38);
    local_80 = 0;
    local_7c = 0xc2480000;
    local_78 = 0;
    FUN_089267d8(auStack_60);
    if ((uVar3 & 0xf) < 4) {
      FUN_08927d18(0xbf060a92,auStack_60,auStack_60);
      FUN_08926644(&local_80,auStack_60,&local_80);
    }
    else if ((uVar3 & 0xf) < 8) {
      FUN_08927d18(0xbf860a92,auStack_60,auStack_60);
      FUN_08926644(&local_80,auStack_60,&local_80);
    }
    else {
      FUN_08927d18(0xbf490fdb,auStack_60,auStack_60);
      FUN_08926644(&local_80,auStack_60,&local_80);
    }
    FUN_0880d45c(param_1,&local_90,&local_80,0xffffffff,0x10000,&local_70,0,0,0);
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_088cdcb0(*(int *)(param_1 + 0x78),1);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x98) = local_90;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x9c) = local_8c;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = local_70;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = local_6c;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = local_68;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    return;
  }
  if (2 < bVar1) {
    if (3 < bVar1) {
      return;
    }
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    if (uVar3 < 0x3d) {
      return;
    }
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  fVar5 = *(float *)(param_1 + 0x10);
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 300) {
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 % 0x3c == 0) {
      *(undefined1 *)(param_1 + 0x27) = 1;
    }
    fVar5 = fVar5 + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 % 5 == 0) {
      FUN_08804544(param_1,0x10069);
      iVar4 = *(int *)(param_1 + 0x78);
      goto LAB_088cf500;
    }
  }
  else {
    if (*(int *)(param_1 + 0x78) == 0) {
      cVar2 = *(char *)(param_1 + 0x27);
    }
    else {
      FUN_088cdcb0(*(int *)(param_1 + 0x78),0);
      cVar2 = *(char *)(param_1 + 0x27);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = cVar2 + '\x01';
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0,0,0x10);
  }
  iVar4 = *(int *)(param_1 + 0x78);
LAB_088cf500:
  if (iVar4 != 0) {
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x98) = *(undefined4 *)(iVar4 + 0x30);
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x9c) = *(undefined4 *)(iVar4 + 0x34);
  }
  return;
}

