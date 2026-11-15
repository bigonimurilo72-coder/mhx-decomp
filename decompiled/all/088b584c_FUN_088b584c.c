// FUN_088b584c @ 088b584c (size 900)

void FUN_088b584c(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar2 = FUN_08805638(0x360);
      iVar4 = 0;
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
        uVar5 = 0;
        iVar4 = iVar2;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd408;
        iVar4 = iVar2;
      }
      *(int *)(param_1 + 0x84) = iVar4;
      if (*(char *)(param_1 + 0xac) == '\0') {
        iVar4 = *(int *)(param_1 + 0x70);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar4 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
          if (*(int *)(param_1 + 0x84) != 0) {
            iVar4 = *(int *)(param_1 + 0x70);
            *(int *)(*(int *)(param_1 + 0x84) + 0x90) = iVar4;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x94) = *(undefined4 *)(iVar4 + 8);
            *(int *)(*(int *)(param_1 + 0x84) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
          }
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0x74);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8))) {
          *(undefined1 *)(iVar4 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
          if (*(int *)(param_1 + 0x84) != 0) {
            iVar4 = *(int *)(param_1 + 0x74);
            *(int *)(*(int *)(param_1 + 0x84) + 0x90) = iVar4;
            *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x94) = *(undefined4 *)(iVar4 + 8);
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
    else {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar5 = (uint)fVar6;
      }
      else {
        uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar5) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
      }
    }
    goto LAB_088b5bb4;
  }
  if (2 < bVar1) {
    if (bVar1 < 4) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar5 = (uint)fVar6;
      }
      else {
        uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x1e < uVar5) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    goto LAB_088b5bb4;
  }
  if (*(char *)(param_1 + 0xac) == '\0') {
    iVar4 = *(int *)(param_1 + 0x70);
    if (iVar4 == 0) {
      cVar3 = bVar1 + 1;
    }
    else {
      cVar3 = bVar1 + 1;
      if (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8)) {
        *(undefined1 *)(iVar4 + 0x25) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
        FUN_08804544(param_1,0x300d7);
        cVar3 = *(char *)(param_1 + 0x26);
        goto LAB_088b5b30;
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x74);
    if (iVar4 == 0) {
      cVar3 = bVar1 + 1;
    }
    else {
      cVar3 = bVar1 + 1;
      if (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8)) {
        *(undefined1 *)(iVar4 + 0x25) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x26) = 0;
        FUN_08804544(param_1,0x300d7);
        cVar3 = *(char *)(param_1 + 0x26);
LAB_088b5b30:
        cVar3 = cVar3 + '\x01';
      }
    }
  }
  *(char *)(param_1 + 0x26) = cVar3;
LAB_088b5bb4:
  FUN_08807100(param_1);
  return;
}

