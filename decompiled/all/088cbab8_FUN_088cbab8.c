// FUN_088cbab8 @ 088cbab8 (size 396)

void FUN_088cbab8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_088072d4();
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  FUN_08804544(param_1,0x30095);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xf);
  iVar2 = FUN_088052c8(0x140);
  iVar4 = 0;
  if (iVar2 != 0) {
    FUN_088074ac(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd810;
    iVar4 = iVar2;
  }
  if (iVar4 != 0) {
    *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(iVar4 + 0x6b) = 2;
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    uVar5 = *(undefined4 *)(iVar1 + 0x38);
    *(int *)(iVar4 + 0x70) = param_1;
    *(undefined4 *)(iVar4 + 0x34) = uVar5;
    *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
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
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd7c0;
    iVar4 = iVar2;
  }
  if (iVar4 != 0) {
    *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    uVar5 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x30) = uVar5;
    *(undefined1 *)(iVar4 + 0x6b) = 2;
    *(undefined1 *)(iVar4 + 0x70) = 1;
  }
  FUN_088c7ac4(param_1);
  return;
}

