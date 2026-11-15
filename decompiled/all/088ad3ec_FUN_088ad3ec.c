// FUN_088ad3ec @ 088ad3ec (size 436)

void FUN_088ad3ec(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 2;
    return;
  }
  if (*(short *)(param_1 + 0x8e) == 0) {
    if (*(char *)(param_1 + 0x31c) == '\0') {
      sVar2 = *(short *)(param_1 + 0x8e);
    }
    else if (*(char *)(param_1 + 0x31e) == '\0') {
LAB_088ad4e0:
      sVar2 = *(short *)(param_1 + 0x8e);
    }
    else {
      uVar1 = FUN_08922efc(&DAT_08a27878);
      if ((uVar1 & 1) == 0) {
        FUN_08804544(param_1,0x3005c);
        sVar2 = *(short *)(param_1 + 0x356);
      }
      else {
        FUN_08804544(param_1,0x3005d);
        sVar2 = *(short *)(param_1 + 0x356);
      }
      if (sVar2 == 0x300) {
        FUN_088ad19c(param_1);
        return;
      }
      *(undefined2 *)(param_1 + 0x8e) = 0x78;
      if (*(char *)(param_1 + 0x31c) == '\f') {
        if ((*(ushort *)(param_1 + 0x354) & 0x2000) != 0) {
          *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
          FUN_088ace24(param_1);
          goto LAB_088ad4e0;
        }
        sVar2 = *(short *)(param_1 + 0x8e);
      }
      else {
        sVar2 = *(short *)(param_1 + 0x8e);
      }
    }
  }
  else {
    sVar2 = *(short *)(param_1 + 0x8e);
  }
  if (sVar2 != 0) {
    *(short *)(param_1 + 0x8e) = sVar2 + -1;
    if ((*(ushort *)(param_1 + 0x8e) & 2) != 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      iVar3 = *(int *)(param_1 + 0x84);
      if (iVar3 == 0) {
        sVar2 = *(short *)(param_1 + 0x8e);
      }
      else if (*(int *)(param_1 + 0x88) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
        sVar2 = *(short *)(param_1 + 0x8e);
      }
      else {
        sVar2 = *(short *)(param_1 + 0x8e);
      }
      goto LAB_088ad56c;
    }
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    iVar3 = *(int *)(param_1 + 0x84);
    if (iVar3 == 0) {
      sVar2 = *(short *)(param_1 + 0x8e);
      goto LAB_088ad56c;
    }
    if (*(int *)(param_1 + 0x88) != *(int *)(iVar3 + 8)) {
      sVar2 = *(short *)(param_1 + 0x8e);
      goto LAB_088ad56c;
    }
    FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
  }
  sVar2 = *(short *)(param_1 + 0x8e);
LAB_088ad56c:
  if (sVar2 == 0) {
    if (*(char *)(param_1 + 0x31c) != '\f') {
      *(undefined1 *)(param_1 + 0x31c) = 0xb;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  return;
}

