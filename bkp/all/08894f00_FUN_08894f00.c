// FUN_08894f00 @ 08894f00 (size 472)

void FUN_08894f00(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,9,1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    goto LAB_088950b0;
  }
  if (1 < bVar1) {
    if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    goto LAB_088950b0;
  }
  if ((uVar3 & 0x10) == 0) {
LAB_08895074:
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    FUN_08804544(param_1,0x3003e);
    FUN_08804544(param_1,0x1001b);
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
    iVar5 = FUN_08805638(0x360);
    iVar6 = 0;
    if (iVar5 != 0) {
      FUN_0880cd58(iVar5);
      *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar5 + 800) = 0;
      *(undefined4 *)(iVar5 + 0x324) = 0;
      *(undefined4 *)(iVar5 + 0x328) = 0;
      *(undefined4 *)(iVar5 + 0x32c) = 0;
      *(undefined4 *)(iVar5 + 0x330) = 0;
      *(undefined1 *)(iVar5 + 0x358) = 0;
      *(undefined1 *)(iVar5 + 0x359) = 0;
      uVar3 = 0;
      iVar6 = iVar5;
      do {
        *(undefined4 *)(iVar6 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar5 + 0xb0) = &DAT_089cce60;
      iVar6 = iVar5;
    }
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
      uVar7 = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar6 + 0x34) = 0;
      *(undefined4 *)(iVar6 + 0x30) = uVar7;
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(iVar6 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
      goto LAB_08895074;
    }
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  if (cVar2 != '\0') {
    FUN_0880701c(param_1,0x3b,1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
LAB_088950b0:
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}

