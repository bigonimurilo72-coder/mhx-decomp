// FUN_08868028 @ 08868028 (size 1344)

void FUN_08868028(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 3) {
    if ((1 < bVar1) && (*(char *)(param_1 + 0xdb) != '\0')) {
      if (((*(short *)(param_1 + 0x66) == 0x4000) &&
          (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c))) ||
         ((*(short *)(param_1 + 0x66) == -0x4000 &&
          (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c))))) {
        FUN_0880701c(param_1,5,1,0x10);
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        FUN_0880701c(param_1,3,1,0x10);
        *(undefined1 *)(param_1 + 0x26) = 3;
        iVar2 = FUN_08805638(0x360);
        iVar5 = 0;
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
          uVar4 = 0;
          iVar5 = iVar2;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cc300;
          iVar5 = iVar2;
        }
        *(int *)(param_1 + 0x7c) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x84) = *(undefined4 *)(param_1 + 0x30);
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x25) = 3;
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x24) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
          iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
          *(float *)(*(int *)(param_1 + 0x7c) + 0x30) = *(float *)(param_1 + 0x30) + 26.5;
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = *(undefined4 *)(param_1 + 0x34);
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
          *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          FUN_08804544(param_1,0x10017);
          iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
          iVar3 = FUN_088052c8(0x140);
          iVar5 = 0;
          if (iVar3 != 0) {
            FUN_088074ac(iVar3);
            *(undefined **)(iVar3 + 0xb0) = &DAT_089ced48;
            iVar5 = iVar3;
          }
          *(int *)(param_1 + 0x88) = iVar5;
          if ((iVar5 == 0) || (iVar2 == 0)) {
            *(undefined4 *)(param_1 + 0x88) = 0;
          }
          else {
            FUN_08807928(iVar5,7,iVar2);
            if (*(short *)(param_1 + 0x66) == -0x4000) {
              uVar6 = 0x42d20000;
            }
            else {
              uVar6 = 0x42960000;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xcc) + 0x1c) = uVar6;
          }
        }
      }
    }
  }
  else if (bVar1 < 4) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (((*(short *)(param_1 + 0x66) == 0x4000) &&
          (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c))) ||
         ((*(short *)(param_1 + 0x66) == -0x4000 &&
          (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c))))) {
        FUN_0880701c(param_1,5,1,0x10);
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        FUN_0880701c(param_1,4,1,0x10);
        *(undefined1 *)(param_1 + 0x26) = 4;
        iVar2 = FUN_08805638(0x360);
        iVar5 = 0;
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
          uVar4 = 0;
          iVar5 = iVar2;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cc300;
          iVar5 = iVar2;
        }
        *(int *)(param_1 + 0x7c) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x84) = *(undefined4 *)(param_1 + 0x30);
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x25) = 4;
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x24) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
          iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
          *(float *)(*(int *)(param_1 + 0x7c) + 0x30) = *(float *)(param_1 + 0x30) + 26.5;
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = *(undefined4 *)(param_1 + 0x34);
          *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
          *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          FUN_08804544(param_1,0x10017);
          iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
          iVar3 = FUN_088052c8(0x140);
          iVar5 = 0;
          if (iVar3 != 0) {
            FUN_088074ac(iVar3);
            *(undefined **)(iVar3 + 0xb0) = &DAT_089ced48;
            iVar5 = iVar3;
          }
          *(int *)(param_1 + 0x88) = iVar5;
          if ((iVar5 == 0) || (iVar2 == 0)) {
            *(undefined4 *)(param_1 + 0x88) = 0;
          }
          else {
            FUN_08807928(iVar5,7,iVar2);
            if (*(short *)(param_1 + 0x66) == -0x4000) {
              uVar6 = 0x42d20000;
            }
            else {
              uVar6 = 0x42960000;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xcc) + 0x1c) = uVar6;
          }
        }
      }
    }
  }
  else if ((bVar1 < 5) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,5,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

