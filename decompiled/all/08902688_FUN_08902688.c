// FUN_08902688 @ 08902688 (size 592)

void FUN_08902688(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0880701c(param_1,0xc,1,0);
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0xd,1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      iVar2 = FUN_08805638(0x360);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar4 = 0;
        iVar3 = iVar2;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce2a0;
      }
      if (iVar2 != 0) {
        iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
        *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
        iVar3 = *(int *)(param_1 + 0x70);
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          fVar5 = (float)iVar3;
          if (iVar3 < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          *(float *)(iVar2 + 0x44) = fVar5;
        }
        else {
          fVar5 = (float)iVar3;
          if (iVar3 < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          *(float *)(iVar2 + 0x44) = -fVar5;
        }
        *(undefined4 *)(iVar2 + 0x48) = 0x40200000;
        *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      }
      FUN_08804544(param_1,0x300ba);
      if (*(uint *)(param_1 + 0x70) < 4) {
        FUN_0880701c(param_1,0xd,1,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x70) = 0;
        FUN_0880701c(param_1,0xe,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

