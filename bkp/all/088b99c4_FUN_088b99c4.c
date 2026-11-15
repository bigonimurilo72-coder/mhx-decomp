// FUN_088b99c4 @ 088b99c4 (size 228)

void FUN_088b99c4(int param_1)

{
  uint uVar1;
  short sVar2;
  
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
    if ((*(ushort *)(param_1 + 0x70) & 2) == 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      sVar2 = *(short *)(param_1 + 0x70);
    }
    else {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0x11);
      sVar2 = *(short *)(param_1 + 0x70);
    }
    if (sVar2 != 0) {
      *(undefined1 *)(param_1 + 0x31c) = 2;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  return;
}

