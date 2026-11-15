// FUN_088f61c4 @ 088f61c4 (size 324)

void FUN_088f61c4(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4,
                 undefined2 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = *param_4;
  uVar6 = param_4[1];
  uVar5 = param_4[2];
  iVar1 = FUN_08805638(0x360);
  iVar2 = 0;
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
    uVar3 = 0;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce1b0;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x6a) = param_3;
    *(undefined4 *)(iVar2 + 0x2c) = uVar4;
    *(undefined4 *)(iVar2 + 0x30) = uVar6;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    FUN_08926514(param_1,param_5,iVar2 + 0x44);
  }
  FUN_08804544(param_2,0x10018);
  return;
}

