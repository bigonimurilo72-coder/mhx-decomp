// FUN_088b611c @ 088b611c (size 1636)

void FUN_088b611c(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x32 < uVar4) {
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
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cd408;
          iVar5 = iVar2;
        }
        *(int *)(param_1 + 0x94) = iVar5;
        if (*(char *)(param_1 + 0xac) == '\0') {
          iVar5 = *(int *)(param_1 + 0x74);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar5 + 0x25) = 1;
            *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
            if (*(int *)(param_1 + 0x94) != 0) {
              iVar5 = *(int *)(param_1 + 0x74);
              *(int *)(*(int *)(param_1 + 0x94) + 0x90) = iVar5;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x94) = *(undefined4 *)(iVar5 + 8);
              *(int *)(*(int *)(param_1 + 0x94) + 0x70) = param_1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
              *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
            }
          }
        }
        else {
          iVar5 = *(int *)(param_1 + 0x70);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar5 + 0x25) = 1;
            *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
            if (*(int *)(param_1 + 0x94) != 0) {
              iVar5 = *(int *)(param_1 + 0x70);
              *(int *)(*(int *)(param_1 + 0x94) + 0x90) = iVar5;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x94) = *(undefined4 *)(iVar5 + 8);
              *(int *)(*(int *)(param_1 + 0x94) + 0x70) = param_1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
              *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
            }
          }
        }
        FUN_08804544(param_1,0x3006a);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x46 < uVar4) {
        cVar3 = '\x02';
        if (*(char *)(param_1 + 0xac) == '\0') {
          iVar5 = *(int *)(param_1 + 0x70);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar5 + 0x25) = 2;
            *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
            FUN_08804544(param_1,0x300d7);
            cVar3 = *(char *)(param_1 + 0x26);
          }
        }
        else {
          iVar5 = *(int *)(param_1 + 0x74);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar5 + 0x25) = 2;
            *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
            FUN_08804544(param_1,0x300d7);
            cVar3 = *(char *)(param_1 + 0x26);
          }
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = cVar3 + '\x01';
      }
    }
    else if (bVar1 == 3) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x32 < uVar4) {
        cVar3 = '\x03';
        if (*(char *)(param_1 + 0xac) == '\0') {
          iVar5 = *(int *)(param_1 + 0x74);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar5 + 0x25) = 2;
            *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
            FUN_08804544(param_1,0x300d7);
            cVar3 = *(char *)(param_1 + 0x26);
          }
        }
        else {
          iVar5 = *(int *)(param_1 + 0x70);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
            *(undefined1 *)(iVar5 + 0x25) = 2;
            *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
            FUN_08804544(param_1,0x300d7);
            cVar3 = *(char *)(param_1 + 0x26);
          }
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = cVar3 + '\x01';
      }
    }
    else if (bVar1 == 4) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x1e < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else {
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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd408;
        iVar5 = iVar2;
      }
      *(int *)(param_1 + 0x84) = iVar5;
      if (*(char *)(param_1 + 0xac) == '\0') {
        iVar5 = *(int *)(param_1 + 0x70);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar5 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
          if (*(int *)(param_1 + 0x84) != 0) {
            iVar5 = *(int *)(param_1 + 0x70);
            *(int *)(*(int *)(param_1 + 0x84) + 0x90) = iVar5;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x94) = *(undefined4 *)(iVar5 + 8);
            *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
          }
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x74);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar5 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
          if (*(int *)(param_1 + 0x84) != 0) {
            iVar5 = *(int *)(param_1 + 0x74);
            *(int *)(*(int *)(param_1 + 0x84) + 0x90) = iVar5;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x94) = *(undefined4 *)(iVar5 + 8);
            *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
          }
        }
      }
      FUN_08804544(param_1,0x3006a);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}

