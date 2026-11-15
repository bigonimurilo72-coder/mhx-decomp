// FUN_08888434 @ 08888434 (size 676)

void FUN_08888434(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (4 < bVar1) goto LAB_088886b0;
  if (bVar1 == 1) {
    cVar2 = *(char *)(param_1 + 0x71);
  }
  else {
    if (bVar1 == 2) {
      iVar3 = FUN_08886750(param_1);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 3;
        FUN_0880701c(param_1,9,1,0);
      }
      goto LAB_088886b0;
    }
    if (bVar1 == 3) {
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 0x10) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
        iVar6 = FUN_08805638(0x360);
        iVar3 = 0;
        if (iVar6 != 0) {
          FUN_0880cd58(iVar6);
          *(undefined **)(iVar6 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar6 + 800) = 0;
          *(undefined4 *)(iVar6 + 0x324) = 0;
          *(undefined4 *)(iVar6 + 0x328) = 0;
          *(undefined4 *)(iVar6 + 0x32c) = 0;
          *(undefined4 *)(iVar6 + 0x330) = 0;
          *(undefined1 *)(iVar6 + 0x358) = 0;
          *(undefined1 *)(iVar6 + 0x359) = 0;
          uVar4 = 0;
          iVar3 = iVar6;
          do {
            *(undefined4 *)(iVar3 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar3 = iVar3 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar6 + 0xb0) = &DAT_089ccb90;
          iVar3 = iVar6;
        }
        *(undefined2 *)(iVar3 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
        uVar7 = *(undefined4 *)(iVar5 + 0x34);
        *(undefined4 *)(iVar3 + 0x34) = 0;
        *(undefined4 *)(iVar3 + 0x30) = uVar7;
        *(int *)(iVar3 + 0xac) = param_1;
        FUN_08804544(param_1,0x30002);
        FUN_08804544(param_1,0x30012);
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(char *)(param_1 + 0x71) = *(char *)(param_1 + 0x71) + -1;
      }
      goto LAB_088886b0;
    }
    if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if ((*(char *)(param_1 + 0x27) == '\0') && (*(char *)(param_1 + 0x70) != '\0')) {
          *(undefined1 *)(param_1 + 0x27) = 1;
          FUN_0880701c(param_1,2,1,0);
          FUN_08804544(param_1,0x30017);
        }
        else {
          FUN_088865d8(param_1,0);
        }
      }
      FUN_08886af4(param_1);
      goto LAB_088886b0;
    }
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x71) = 4;
    *(undefined1 *)(param_1 + 0x73) = 1;
    cVar2 = *(char *)(param_1 + 0x71);
  }
  if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 4;
    *(undefined1 *)(param_1 + 0x27) = 0;
    FUN_0880701c(param_1,3,1,0);
  }
  else {
    iVar3 = FUN_088866d8(param_1);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      FUN_0880701c(param_1,9,1,0);
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  FUN_08886af4(param_1);
LAB_088886b0:
  FUN_08807100(param_1);
  return;
}

