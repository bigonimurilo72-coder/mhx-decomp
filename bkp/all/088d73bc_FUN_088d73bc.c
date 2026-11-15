// FUN_088d73bc @ 088d73bc (size 468)

void FUN_088d73bc(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    bVar1 = (int)fVar5 == 0;
  }
  else {
    bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    FUN_08804544(param_1,0x10056);
    FUN_08804544(param_1,0x10049);
    FUN_0880701c(param_1,10,1,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    iVar2 = FUN_08805638(0x360);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar3 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdb48;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x70) = param_1;
    }
    iVar2 = FUN_08805638(0x360);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar3 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdb70;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x70) = param_1;
    }
    *(undefined1 *)(param_1 + 0x25) = 2;
  }
  return;
}

