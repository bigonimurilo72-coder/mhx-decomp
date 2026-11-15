// FUN_088ee67c @ 088ee67c (size 712)

void FUN_088ee67c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      iVar2 = FUN_088eab04(param_1);
      if (iVar2 != 0) {
        FUN_088eabf4(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      *(undefined1 *)(param_1 + 0x72) = 8;
      *(undefined1 *)(param_1 + 0xe4) = 7;
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_0880701c(param_1,0x21,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        iVar3 = FUN_08805638(0x360);
        iVar2 = 0;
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
          uVar4 = 0;
          iVar2 = iVar3;
          do {
            *(undefined4 *)(iVar2 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cdf68;
          iVar2 = iVar3;
        }
        if (iVar2 != 0) {
          iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x11);
          local_20 = *(undefined4 *)(iVar3 + 0x30);
          local_1c = *(undefined4 *)(iVar3 + 0x34);
          *(undefined4 *)(iVar2 + 0x2c) = local_20;
          *(undefined4 *)(iVar2 + 0x34) = 0;
          *(undefined4 *)(iVar2 + 0x30) = local_1c;
          *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
          local_18 = *(undefined4 *)(iVar3 + 0x38);
          FUN_0894d068(0xa4,&local_20,*(undefined2 *)(param_1 + 0x66));
        }
        FUN_0880701c(param_1,0x21,1,0);
        FUN_08804544(param_1,0x300f6);
        *(char *)(param_1 + 0x72) = *(char *)(param_1 + 0x72) + -1;
        if (*(char *)(param_1 + 0x72) == '\0') {
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
        FUN_088eabf4(param_1);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      iVar2 = FUN_088043bc(0x42700000,param_1,DAT_08a27a00);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
      else {
        iVar2 = FUN_088eaa60(param_1,0);
        if (iVar2 == 0) {
          FUN_088eabf4(param_1);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
        }
        else {
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
  }
  return;
}

