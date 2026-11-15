// FUN_08959548 @ 08959548 (size 240)

void FUN_08959548(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd480;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 4;
    *(undefined1 *)(iVar2 + 0x69) = 0x8a;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0x458fc000;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0xc1a00000;
  }
  FUN_088184e0(&DAT_089f2a00,8);
  return;
}

