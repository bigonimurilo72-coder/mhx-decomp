// FUN_088b0400 @ 088b0400 (size 472)

void FUN_088b0400(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  uVar2 = FUN_088078bc();
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,8,1,0);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 1) == 0) {
      FUN_08804544(param_1,0x300cb);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      FUN_08804544(param_1,0x300ca);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    *(undefined2 *)(param_1 + 0xa8) = 0;
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if ((uVar2 & 0x10) == 0) {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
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
        uVar2 = 0;
        iVar6 = iVar4;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd280;
        iVar6 = iVar4;
      }
      if (iVar6 == 0) {
        sVar5 = *(short *)(param_1 + 0xa8);
      }
      else {
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
        *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
        *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar3 + 0x38);
        *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(float *)(iVar6 + 0x70) = (float)((uint)*(ushort *)(param_1 + 0xa8) * 0xaaa + 0xb555);
        sVar5 = *(short *)(param_1 + 0xa8);
      }
      *(short *)(param_1 + 0xa8) = sVar5 + 1;
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

