// FUN_08874cd0 @ 08874cd0 (size 848)

void FUN_08874cd0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (4 < bVar1) {
    return;
  }
  if (bVar1 == 1) {
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  }
  else {
    if (bVar1 == 2) {
      if (*(int *)(param_1 + 0x70) == 0) {
        FUN_0880701c(param_1,2,1,0x10);
        *(undefined4 *)(param_1 + 0x70) = 1;
      }
      else {
        FUN_0880701c(param_1,3,1,0x10);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar2 = FUN_088041e8(0x41500000,param_1);
      if (iVar2 != 0) {
        return;
      }
      FUN_08804544(param_1,0x10057);
      return;
    }
    if (bVar1 == 3) {
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0xf) {
        return;
      }
      *(undefined1 *)(param_1 + 0x26) = 4;
      return;
    }
    if (bVar1 == 4) {
      if (*(int *)(param_1 + 0x70) == 0) {
        FUN_0880701c(param_1,4,1,0x10);
        iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
        iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
        local_30 = *(undefined4 *)(iVar2 + 0x30);
        local_2c = *(undefined4 *)(iVar2 + 0x34);
        local_28 = *(undefined4 *)(iVar2 + 0x38);
        local_24 = *(undefined4 *)(iVar3 + 0x30);
        local_20 = *(undefined4 *)(iVar3 + 0x34);
        local_1c = *(undefined4 *)(iVar3 + 0x38);
        if (*(char *)(param_1 + 0x6b) == '\x01') {
          uVar5 = 0x4000;
          uVar6 = 0xc000;
        }
        else {
          uVar5 = 0xc000;
          uVar6 = 0x4000;
        }
      }
      else {
        FUN_0880701c(param_1,5,1,0x10);
        iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
        iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
        local_30 = *(undefined4 *)(iVar2 + 0x30);
        local_2c = *(undefined4 *)(iVar2 + 0x34);
        local_28 = *(undefined4 *)(iVar2 + 0x38);
        local_24 = *(undefined4 *)(iVar3 + 0x30);
        local_20 = *(undefined4 *)(iVar3 + 0x34);
        local_1c = *(undefined4 *)(iVar3 + 0x38);
        if (*(char *)(param_1 + 0x6b) == '\x01') {
          uVar5 = 0x6000;
          uVar6 = 0xa000;
        }
        else {
          uVar5 = 0xe000;
          uVar6 = 0x2000;
        }
      }
      FUN_08903a9c(0x3f2aaaab,&local_30,uVar5);
      FUN_08903a9c(0x3f2aaaab,&local_24,uVar6);
      iVar2 = FUN_088041e8(0x41500000,param_1);
      if (iVar2 == 0) {
        FUN_08804544(param_1,0x10016);
      }
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(byte *)(param_1 + 0x26) = bVar1 + 1;
    fVar7 = DAT_089ef680 + 0.0;
  }
  *(float *)(param_1 + 0x10) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    uVar4 = (uint)fVar7;
  }
  else {
    uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (0xe < uVar4) {
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

