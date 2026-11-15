// FUN_088b8a64 @ 088b8a64 (size 472)

void FUN_088b8a64(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    uVar3 = (uint)fVar6;
  }
  else {
    uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar3 & 0x20) != 0) {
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
      uVar3 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cd458;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x84) + 0xc4);
      if (*(char *)(param_1 + 0xac) == '\x01') {
        iVar2 = FUN_08963d88(uVar5,6);
        *(undefined4 *)(iVar4 + 0x44) = 0x40000000;
        *(char *)(iVar4 + 0x6b) = '\a' - *(char *)(param_1 + 0xad);
        uVar5 = *(undefined4 *)(iVar2 + 0x30);
      }
      else {
        iVar2 = FUN_08963d88(uVar5,5);
        *(undefined4 *)(iVar4 + 0x44) = 0xc0000000;
        *(undefined1 *)(iVar4 + 0x6b) = *(undefined1 *)(param_1 + 0xad);
        uVar5 = *(undefined4 *)(iVar2 + 0x30);
      }
      *(undefined4 *)(iVar4 + 0x2c) = uVar5;
      *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
      uVar1 = *(undefined1 *)(param_1 + 0xac);
      *(undefined4 *)(iVar4 + 0x48) = 0x40000000;
      *(undefined1 *)(iVar4 + 0xac) = uVar1;
      *(undefined4 *)(iVar4 + 0x4c) = 0;
    }
    FUN_08804544(param_1,0x10018);
    *(char *)(param_1 + 0xad) = *(char *)(param_1 + 0xad) + '\x01';
    if (7 < *(byte *)(param_1 + 0xad)) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

