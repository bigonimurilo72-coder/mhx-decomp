// FUN_0888ad9c @ 0888ad9c (size 324)

void FUN_0888ad9c(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  
  FUN_088072d4();
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar5 = 0;
  sVar6 = 0;
  do {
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
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cccd0;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),(&DAT_089b21c2)[uVar5]);
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
      sVar1 = *(short *)(param_1 + 0x66);
      *(char *)(iVar4 + 0x6b) = (char)uVar5;
      *(short *)(iVar4 + 0x66) = sVar6 + sVar1;
    }
    uVar5 = uVar5 + 1;
    sVar6 = sVar6 + 0x2000;
  } while (uVar5 < 4);
  return;
}

