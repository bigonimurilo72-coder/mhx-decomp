// FUN_08865b78 @ 08865b78 (size 1160)

void FUN_08865b78(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(uint *)(param_1 + 0x80) = uVar2 & 1;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(uint *)(param_1 + 0x84) = uVar2 & 1;
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    iVar4 = *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84);
    if (iVar4 == 2) {
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    }
    else if (iVar4 == 0) {
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    }
    FUN_0880701c(param_1,6,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 1) != 0) {
      FUN_0880dbfc(0x41400000,0x42200000,0,0,0,0,param_1,param_1 + 0x2c4);
      FUN_08804544(param_1,0x10026);
    }
    if ((uVar2 & 0x10) != 0) {
      iVar3 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar5 = 0;
        iVar4 = iVar3;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cc260;
        iVar4 = iVar3;
      }
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x80);
      }
      else {
        *(int *)(iVar4 + 0x70) = param_1;
        *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
        iVar3 = *(int *)(param_1 + 0x80);
        *(undefined4 *)(iVar4 + 0x7c) = 0;
        *(int *)(iVar4 + 0x78) = iVar3 + 8;
        *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        iVar4 = *(int *)(param_1 + 0x80);
      }
      if (iVar4 + *(int *)(param_1 + 0x84) == 1) {
        iVar3 = FUN_08805638(0x360);
        iVar4 = 0;
        if (iVar3 != 0) {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar3 + 800) = 0;
          *(undefined4 *)(iVar3 + 0x324) = 0;
          *(undefined4 *)(iVar3 + 0x328) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined1 *)(iVar3 + 0x358) = 0;
          *(undefined1 *)(iVar3 + 0x359) = 0;
          uVar5 = 0;
          iVar4 = iVar3;
          do {
            *(undefined4 *)(iVar4 + 0x334) = 0;
            uVar5 = uVar5 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar5 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cc260;
          iVar4 = iVar3;
        }
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0x70) = param_1;
          *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 0x84);
          *(undefined4 *)(iVar4 + 0x7c) = 0x28;
          *(int *)(iVar4 + 0x78) = iVar3 + 8;
          *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        }
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      }
    }
    if ((uVar2 & 0x20) != 0) {
      if (*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) != 1) {
        iVar3 = FUN_08805638(0x360);
        iVar4 = 0;
        if (iVar3 != 0) {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar3 + 800) = 0;
          *(undefined4 *)(iVar3 + 0x324) = 0;
          *(undefined4 *)(iVar3 + 0x328) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined1 *)(iVar3 + 0x358) = 0;
          *(undefined1 *)(iVar3 + 0x359) = 0;
          uVar5 = 0;
          iVar4 = iVar3;
          do {
            *(undefined4 *)(iVar4 + 0x334) = 0;
            uVar5 = uVar5 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar5 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cc260;
          iVar4 = iVar3;
        }
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0x70) = param_1;
          *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 0x84);
          *(undefined4 *)(iVar4 + 0x7c) = 0;
          *(int *)(iVar4 + 0x78) = iVar3 + 8;
          *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        }
      }
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    }
    if ((uVar2 & 0x40) != 0) {
      FUN_0880dbfc(0x41400000,0x41f00000,0,0,0,0,param_1,param_1 + 0x2c4);
    }
    if ((uVar2 & 2) != 0) {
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

