// FUN_0888d560 @ 0888d560 (size 528)

void FUN_0888d560(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined *local_44;
  undefined *local_40;
  int local_3c;
  ushort local_38;
  undefined *local_34;
  
  uVar1 = FUN_088078bc();
  if (uVar1 != 0) {
    local_38 = 0;
    local_34 = &DAT_089b22a4;
    if ((uVar1 & 0x20) != 0) {
      local_38 = 2;
    }
    if ((uVar1 & 0x40) != 0) {
      local_38 = 4;
    }
    local_3c = (uint)*(byte *)(param_1 + 0x27) * 6;
    local_40 = &DAT_089b22c8;
    uVar1 = 0;
    local_44 = &DAT_089cb1a8;
    do {
      sVar6 = *(short *)(local_34 + (uVar1 + local_38 + local_3c) * 2);
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        sVar6 = -sVar6;
      }
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),local_40[uVar1 + local_38]);
      iVar3 = FUN_08805638(0x360);
      if (iVar3 == 0) {
        uVar7 = *(undefined4 *)(iVar2 + 0x30);
        iVar3 = 0;
      }
      else {
        FUN_0880cd58(iVar3);
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined **)(iVar3 + 0xb0) = local_44;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar4 = 0;
        iVar5 = iVar3;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ccca8;
        uVar7 = *(undefined4 *)(iVar2 + 0x30);
      }
      *(undefined4 *)(iVar3 + 0x2c) = uVar7;
      uVar7 = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x30) = uVar7;
      *(short *)(iVar3 + 100) = sVar6;
      *(undefined4 *)(iVar3 + 0x8c) = 0xc;
      local_50 = *(undefined4 *)(iVar2 + 0x30);
      local_4c = *(undefined4 *)(iVar2 + 0x34);
      local_48 = *(undefined4 *)(iVar2 + 0x38);
      FUN_0894d0e4(0xbd,&local_50,0x4000,sVar6);
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 2);
    FUN_08804544(param_1,0x10016);
  }
  return;
}

