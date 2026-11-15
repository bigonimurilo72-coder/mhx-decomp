// FUN_088eb6ac @ 088eb6ac (size 356)

void FUN_088eb6ac(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_08806918(param_1);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,1,0,0x10);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce030;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xa8) = param_1;
    *(undefined4 *)(iVar2 + 0xac) = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(iVar2 + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_1 + 0x6b);
  return;
}

