// FUN_0887aef8 @ 0887aef8 (size 644)

void FUN_0887aef8(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
  local_20 = *(undefined4 *)(iVar3 + 0x30);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
  local_1c = *(undefined4 *)(iVar3 + 0x34);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
  local_18 = *(undefined4 *)(iVar3 + 0x38);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar4 = FUN_08818574(&DAT_089f2a00,0x21,0);
    if (uVar4 < 6) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,6,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  else if (bVar1 < 2) {
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x100) != 0) {
      FUN_0894dd34(0xa0,&local_20,0x4000);
      FUN_08804544(param_1,0x10074);
    }
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) == 0) {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar5 = FUN_08805638(0x360);
      iVar3 = 0;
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
        uVar4 = 0;
        iVar3 = iVar5;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cc820;
        iVar3 = iVar5;
      }
      *(int *)(param_1 + 0x78) = iVar3;
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x6b) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x68) = 4;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x69) = 0x21;
        iVar3 = *(int *)(param_1 + 0x78);
        *(undefined4 *)(iVar3 + 0x2c) = local_20;
        *(undefined4 *)(iVar3 + 0x30) = local_1c;
        *(undefined4 *)(iVar3 + 0x34) = local_18;
        *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
      }
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_0880701c(param_1,7,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    iVar3 = FUN_088078bc(param_1);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x80) = 1;
      FUN_08804544(param_1,0x1001b);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}

