// FUN_088a5fdc @ 088a5fdc (size 488)

void FUN_088a5fdc(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x1000) != 0) {
      FUN_08804544(param_1,0x3009d);
      FUN_08804544(param_1,0x30095);
      iVar5 = FUN_08805638(0x360);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        FUN_0880cd58(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x330) = 0;
        *(undefined1 *)(iVar5 + 0x358) = 0;
        *(undefined1 *)(iVar5 + 0x359) = 0;
        uVar4 = 0;
        iVar6 = iVar5;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cd090;
      }
      if (iVar5 == 0) {
        cVar2 = *(char *)(param_1 + 0x26);
        *(undefined1 *)(param_1 + 0x79) = 1;
      }
      else {
        iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
        uVar7 = *(undefined4 *)(iVar6 + 0x34);
        *(undefined4 *)(iVar5 + 0x34) = 0;
        *(undefined4 *)(iVar5 + 0x30) = uVar7;
        uVar3 = *(undefined2 *)(param_1 + 0x66);
        *(int *)(iVar5 + 0x70) = param_1;
        *(undefined2 *)(iVar5 + 0x66) = uVar3;
        *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(param_1 + 0xac);
        cVar2 = *(char *)(param_1 + 0x26);
        *(undefined1 *)(param_1 + 0x79) = 0;
      }
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_0880701c(param_1,1,0,0x10);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      if (*(char *)(param_1 + 0x79) == '\0') {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      else {
        FUN_088a4a2c(param_1,1);
      }
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0x79) != '\0')) {
    FUN_088a4a2c(param_1,1);
  }
  return;
}

