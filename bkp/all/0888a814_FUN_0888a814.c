// FUN_0888a814 @ 0888a814 (size 396)

void FUN_0888a814(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    uVar4 = (param_2 & 0xff) * 0x800 + 0xb000;
  }
  else {
    uVar4 = (param_2 & 0xff) * -0x800 + 0x4000;
  }
  uVar5 = 0;
  do {
    iVar1 = FUN_08805638(0x360);
    if (iVar1 == 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      iVar1 = 0;
    }
    else {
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
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ccc80;
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
    }
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x2c) = uVar7;
    *(undefined4 *)(iVar1 + 0x30) = uVar6;
    *(undefined4 *)(iVar1 + 0x34) = uVar8;
    *(short *)(iVar1 + 100) = (short)uVar4;
    uVar4 = (uVar4 & 0xffff) + 0x800;
    *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) + 16.0;
    FUN_08804544(param_1,0x10017);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
  return;
}

