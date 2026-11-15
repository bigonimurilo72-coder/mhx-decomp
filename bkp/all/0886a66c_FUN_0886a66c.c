// FUN_0886a66c @ 0886a66c (size 1104)

void FUN_0886a66c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  local_30 = 0.0;
  local_2c = -10.0;
  local_28 = 0;
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
  FUN_08926668(&local_30,iVar3,&local_30);
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 5) {
    cVar2 = *(char *)(param_1 + 0xdb);
    if (bVar1 == 1) {
      if (cVar2 != '\0') {
        FUN_0880701c(param_1,9,1,0x10);
        FUN_08804544(param_1,0x10039);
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
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cc3a0;
          iVar6 = iVar4;
        }
        *(int *)(param_1 + 0x74) = iVar6;
        if (iVar6 != 0) {
          *(float *)(iVar6 + 0x2c) = *(float *)(iVar3 + 0x30) + local_30;
          *(float *)(*(int *)(param_1 + 0x74) + 0x30) = *(float *)(iVar3 + 0x34) + local_2c;
          *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x44) = 0xbecccccd;
            iVar3 = *(int *)(param_1 + 0x74);
          }
          else {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x44) = 0x3ecccccd;
            iVar3 = *(int *)(param_1 + 0x74);
          }
          *(int *)(iVar3 + 0x70) = param_1;
        }
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      if (cVar2 != '\0') {
        FUN_0880701c(param_1,10,1,0x10);
        FUN_08804544(param_1,0x10039);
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
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cc3a0;
          iVar6 = iVar4;
        }
        *(int *)(param_1 + 0x74) = iVar6;
        if (iVar6 != 0) {
          *(float *)(iVar6 + 0x2c) = *(float *)(iVar3 + 0x30) + local_30;
          *(float *)(*(int *)(param_1 + 0x74) + 0x30) = *(float *)(iVar3 + 0x34) + local_2c;
          *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x44) = 0xbf800000;
            iVar3 = *(int *)(param_1 + 0x74);
          }
          else {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x44) = 0x3f800000;
            iVar3 = *(int *)(param_1 + 0x74);
          }
          *(int *)(iVar3 + 0x70) = param_1;
        }
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (cVar2 != '\0') {
        FUN_0880701c(param_1,2,1,0x10);
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      if (cVar2 != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else if (cVar2 != '\0') {
      FUN_0880701c(param_1,8,1,0x10);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
      FUN_08804544(param_1,0x10039);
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
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cc3a0;
        iVar6 = iVar4;
      }
      *(int *)(param_1 + 0x74) = iVar6;
      if (iVar6 != 0) {
        *(float *)(iVar6 + 0x2c) = *(float *)(iVar3 + 0x30) + local_30;
        *(float *)(*(int *)(param_1 + 0x74) + 0x30) = *(float *)(iVar3 + 0x34) + local_2c;
        *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x44) = 0;
        *(int *)(*(int *)(param_1 + 0x74) + 0x70) = param_1;
      }
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
  }
  return;
}

