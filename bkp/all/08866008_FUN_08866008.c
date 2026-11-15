// FUN_08866008 @ 08866008 (size 612)

void FUN_08866008(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_0880701c(param_1,7,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 1) != 0) {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
      FUN_0894def8(uVar3,param_1,0x8e,*(undefined2 *)(param_1 + 0x66));
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      FUN_0894def8(uVar3,param_1,0x8e,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x10026);
    }
    if ((uVar2 & 2) != 0) {
      FUN_08804544(param_1,0x10023);
    }
    if ((uVar2 & 4) != 0) {
      FUN_08804544(param_1,0x10024);
    }
    if ((uVar2 & 0x10) != 0) {
      iVar7 = 0;
      do {
        iVar4 = FUN_08805638(0x360);
        iVar6 = 0;
        if (iVar4 != 0) {
          FUN_0880cd58(iVar4);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar4 + 800) = 0;
          *(undefined4 *)(iVar4 + 0x324) = 0;
          *(undefined4 *)(iVar4 + 0x328) = 0;
          *(undefined4 *)(iVar4 + 0x32c) = 0;
          *(undefined4 *)(iVar4 + 0x330) = 0;
          *(undefined1 *)(iVar4 + 0x358) = 0;
          *(undefined1 *)(iVar4 + 0x359) = 0;
          uVar5 = 0;
          iVar6 = iVar4;
          do {
            *(undefined4 *)(iVar6 + 0x334) = 0;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + 4;
          } while (uVar5 < 8);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cc288;
          iVar6 = iVar4;
        }
        if (iVar6 != 0) {
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),iVar7 + 2U & 0xffff);
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar4 + 0x34);
          *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar4 + 0x38);
          *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 2);
    }
    if ((uVar2 & 8) != 0) {
      FUN_08804544(param_1,0x10027);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,8,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

