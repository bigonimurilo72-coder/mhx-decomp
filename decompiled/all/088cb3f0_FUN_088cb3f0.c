// FUN_088cb3f0 @ 088cb3f0 (size 308)

void FUN_088cb3f0(int param_1)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = *(short *)(param_1 + 0x70);
  if (((sVar2 == 0) && (*(char *)(param_1 + 0x31c) != '\0')) && (*(char *)(param_1 + 0x31e) != '\0')
     ) {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if ((uVar1 & 1) == 0) {
      FUN_08804544(param_1,0x300a5);
    }
    else {
      FUN_08804544(param_1,0x300a6);
    }
    *(undefined2 *)(param_1 + 0x70) = 0x78;
    sVar2 = *(short *)(param_1 + 0x70);
  }
  if (sVar2 != 0) {
    *(short *)(param_1 + 0x70) = sVar2 + -1;
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    if ((*(ushort *)(param_1 + 0x70) & 2) == 0) {
      if ((*(char *)(param_1 + 0x25) == '\x0f') && (*(char *)(param_1 + 0x26) != '\0')) {
        FUN_08960420(uVar3,7);
        sVar2 = *(short *)(param_1 + 0x70);
      }
      else if ((*(char *)(param_1 + 0x25) == '\x10') && (*(char *)(param_1 + 0x26) != '\0')) {
        FUN_08960420(uVar3,2);
        sVar2 = *(short *)(param_1 + 0x70);
      }
      else {
        FUN_08960420(uVar3,0);
        sVar2 = *(short *)(param_1 + 0x70);
      }
    }
    else {
      FUN_08960420(uVar3,0x11);
      sVar2 = *(short *)(param_1 + 0x70);
    }
    if (sVar2 != 0) {
      *(undefined1 *)(param_1 + 0x31c) = 2;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x11;
  return;
}

