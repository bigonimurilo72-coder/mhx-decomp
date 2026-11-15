// FUN_088c3214 @ 088c3214 (size 304)

void FUN_088c3214(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  
  sVar2 = *(short *)(param_1 + 0x70);
  if (((sVar2 == 0) && (*(char *)(param_1 + 0x31c) != '\0')) && (*(char *)(param_1 + 0x31e) != '\0')
     ) {
    *(undefined2 *)(param_1 + 0x70) = 0x78;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if ((uVar1 & 1) == 0) {
      FUN_08804544(param_1,0x300bb);
      sVar2 = *(short *)(param_1 + 0x70);
    }
    else {
      FUN_08804544(param_1,0x300bc);
      sVar2 = *(short *)(param_1 + 0x70);
    }
  }
  if (sVar2 != 0) {
    *(short *)(param_1 + 0x70) = sVar2 + -1;
    if ((*(ushort *)(param_1 + 0x70) & 2) != 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      iVar3 = *(int *)(param_1 + 0xa0);
      if (iVar3 == 0) {
        sVar2 = *(short *)(param_1 + 0x70);
      }
      else if (*(int *)(param_1 + 0xa4) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
        sVar2 = *(short *)(param_1 + 0x70);
      }
      else {
        sVar2 = *(short *)(param_1 + 0x70);
      }
      goto LAB_088c331c;
    }
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    iVar3 = *(int *)(param_1 + 0xa0);
    if (iVar3 == 0) {
      sVar2 = *(short *)(param_1 + 0x70);
      goto LAB_088c331c;
    }
    if (*(int *)(param_1 + 0xa4) != *(int *)(iVar3 + 8)) {
      sVar2 = *(short *)(param_1 + 0x70);
      goto LAB_088c331c;
    }
    FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
  }
  sVar2 = *(short *)(param_1 + 0x70);
LAB_088c331c:
  if (sVar2 == 0) {
    *(undefined1 *)(param_1 + 0x31c) = 0x12;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  return;
}

