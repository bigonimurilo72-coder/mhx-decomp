// FUN_088f2d9c @ 088f2d9c (size 780)

void FUN_088f2d9c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  ushort local_60 [10];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 1;
  local_60[3] = 0;
  local_60[4] = 2;
  local_60[5] = 0;
  local_60[6] = 2;
  local_60[7] = 1;
  local_60[8] = 2;
  local_60[9] = 2;
  uVar1 = FUN_08818574(&DAT_089f2a00,0x98,1);
  uVar1 = 4 - (uVar1 & 0xffff) & 0xffff;
  uVar7 = 0;
  if (local_60[uVar1 * 2] == 0) {
    uVar7 = local_60[uVar1 * 2 + 1];
  }
  else {
    local_44 = 0;
    uVar5 = *(undefined4 *)(param_1 + 0xc4);
    while( true ) {
      iVar2 = FUN_08963d88(uVar5,0x1d);
      uVar9 = *(undefined4 *)(iVar2 + 0x30);
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x1d);
      uVar5 = *(undefined4 *)(iVar2 + 0x34);
      iVar3 = FUN_08805638(0x360);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar6 = 0;
        iVar2 = iVar3;
        do {
          *(undefined4 *)(iVar2 + 0x334) = 0;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 4;
        } while (uVar6 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ce0d0;
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x2c) = uVar9;
        *(undefined4 *)(iVar2 + 0x30) = uVar5;
        *(undefined4 *)(iVar2 + 0x34) = local_44;
        *(undefined1 *)(iVar2 + 0x68) = 4;
        *(undefined1 *)(iVar2 + 0x69) = 0x98;
        *(undefined1 *)(iVar2 + 0x6a) = 1;
        *(undefined1 *)(iVar2 + 0x6b) = 0;
        uVar4 = 0x4000;
        if (uVar7 != 0) {
          uVar4 = 0xc000;
        }
        *(undefined2 *)(iVar2 + 0x66) = uVar4;
      }
      uVar7 = uVar7 + 1 & 0xff;
      if (local_60[uVar1 * 2] <= uVar7) break;
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
    }
    local_4c = uVar9;
    local_48 = uVar5;
    uVar7 = local_60[uVar1 * 2 + 1];
  }
  uVar8 = 0;
  if (uVar7 != 0) {
    local_44 = 0;
    uVar5 = *(undefined4 *)(param_1 + 0xc4);
    while( true ) {
      iVar2 = FUN_08963d88(uVar5,0x1d);
      uVar5 = *(undefined4 *)(iVar2 + 0x30);
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x1d);
      uVar9 = *(undefined4 *)(iVar2 + 0x34);
      iVar3 = FUN_08805638(0x360);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar6 = 0;
        iVar2 = iVar3;
        do {
          *(undefined4 *)(iVar2 + 0x334) = 0;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 4;
        } while (uVar6 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ce0d0;
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x2c) = uVar5;
        *(undefined4 *)(iVar2 + 0x30) = uVar9;
        *(undefined4 *)(iVar2 + 0x34) = local_44;
        *(undefined1 *)(iVar2 + 0x68) = 4;
        *(undefined1 *)(iVar2 + 0x69) = 0x98;
        *(undefined1 *)(iVar2 + 0x6a) = 1;
        *(undefined1 *)(iVar2 + 0x6b) = 1;
        uVar4 = 0x4000;
        if (uVar8 != 0) {
          uVar4 = 0xc000;
        }
        *(undefined2 *)(iVar2 + 0x66) = uVar4;
      }
      uVar8 = uVar8 + 1 & 0xff;
      if (local_60[uVar1 * 2 + 1] <= uVar8) break;
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
    }
  }
  return;
}

