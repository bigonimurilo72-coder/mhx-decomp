// FUN_088cfe60 @ 088cfe60 (size 608)

void FUN_088cfe60(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_58 = 0;
  local_60 = *(undefined4 *)(param_1 + 0x98);
  local_54 = 0x3f800000;
  local_5c = *(undefined4 *)(param_1 + 0x9c);
  local_50 = *(undefined4 *)(param_1 + 0x2c);
  local_48 = 0;
  local_44 = 0x3f800000;
  local_4c = *(undefined4 *)(param_1 + 0x30);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  if (*(int *)(param_1 + 0x70) != 0) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    if (10 < uVar2) {
      iVar1 = FUN_08805638(0x360);
      iVar3 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar1 + 800) = 0;
        *(undefined4 *)(iVar1 + 0x324) = 0;
        *(undefined4 *)(iVar1 + 0x328) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined1 *)(iVar1 + 0x358) = 0;
        *(undefined1 *)(iVar1 + 0x359) = 0;
        uVar2 = 0;
        iVar3 = iVar1;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cd940;
        iVar3 = iVar1;
      }
      if (iVar3 != 0) {
        *(float *)(iVar3 + 0x44) = (*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x98)) * 0.1;
        *(float *)(iVar3 + 0x48) = (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x9c)) * 0.1;
        *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x98);
        uVar5 = *(undefined4 *)(param_1 + 0x9c);
        *(undefined4 *)(iVar3 + 0x34) = 0;
        *(undefined4 *)(iVar3 + 0x30) = uVar5;
      }
      local_30 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      local_2c = *(undefined4 *)(DAT_08a27a00 + 0x30);
      local_28 = *(undefined4 *)(DAT_08a27a00 + 0x34);
      iVar3 = FUN_0890a6a8(*(undefined4 *)(DAT_08a27a00 + 0x154),0x41a00000,&local_60,&local_50,
                           &local_30,&local_40);
      if (iVar3 == 0) {
        FUN_0894d068(0x8c,param_1 + 0x2c,0xc000);
        FUN_08804544(param_1,0x1006a);
      }
      else {
        FUN_0894d068(0x8c,&local_40,0xc000);
      }
      FUN_0894d068(0x8b,&local_60,0xc000);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

