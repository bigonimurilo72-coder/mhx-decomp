// FUN_088a6be4 @ 088a6be4 (size 300)

void FUN_088a6be4(int param_1)

{
  uint uVar1;
  short sVar2;
  
  if (*(short *)(param_1 + 0x70) == 0) {
    if (*(char *)(param_1 + 0x31c) == '\0') {
      sVar2 = *(short *)(param_1 + 0x70);
      goto LAB_088a6c84;
    }
    if (*(char *)(param_1 + 0x31e) != '\0') {
      *(undefined2 *)(param_1 + 0x70) = 0x78;
      uVar1 = FUN_08922efc(&DAT_08a27878);
      if ((uVar1 & 1) == 0) {
        FUN_08804544(param_1,0x30092);
        sVar2 = *(short *)(param_1 + 0x356);
      }
      else {
        FUN_08804544(param_1,0x30093);
        sVar2 = *(short *)(param_1 + 0x356);
      }
      if (sVar2 != 0x300) {
        sVar2 = *(short *)(param_1 + 0x70);
        goto LAB_088a6c84;
      }
      if ((*(char *)(param_1 + 0x25) != '\x05') && (*(char *)(param_1 + 0x25) != '\x06')) {
        *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        FUN_088a6a1c(param_1);
        return;
      }
    }
  }
  sVar2 = *(short *)(param_1 + 0x70);
LAB_088a6c84:
  if (sVar2 != 0) {
    *(short *)(param_1 + 0x70) = sVar2 + -1;
    if ((*(ushort *)(param_1 + 0x70) & 2) == 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      sVar2 = *(short *)(param_1 + 0x70);
    }
    else {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      sVar2 = *(short *)(param_1 + 0x70);
    }
    if (sVar2 != 0) {
      *(undefined1 *)(param_1 + 0x31c) = 2;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x31c) = 0xf;
  return;
}

