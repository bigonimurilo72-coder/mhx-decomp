// FUN_088a0c3c @ 088a0c3c (size 932)

void FUN_088a0c3c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x1c);
  if (fVar5 < 2.1474836e+09) {
    bVar2 = (int)fVar5 == 0;
  }
  else {
    bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if ((bVar2) && (*(char *)(param_1 + 0x31e) != '\0')) {
    if (*(short *)(param_1 + 0x356) == 0x300) {
      *(undefined4 *)(param_1 + 0x1c) = 0x43340000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    }
    FUN_08804544(param_1,0x10038);
    bVar1 = *(byte *)(param_1 + 0x71);
    fVar5 = *(float *)(param_1 + 0x1c);
    if ((bVar1 != 0) &&
       ((((bVar1 & 0x80) != 0 && (*(short *)(param_1 + 0x356) == 0x300)) || ((bVar1 & 1) != 0)))) {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar4 & 2) == 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else if (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
        iVar3 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x88);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x98);
      }
      else if (*(int *)(param_1 + 0x94) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
        iVar3 = *(int *)(param_1 + 0x98);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x98);
      }
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8))) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),0);
      }
    }
    else {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else if (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x88);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
        iVar3 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x88);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x98);
      }
      else if (*(int *)(param_1 + 0x94) == *(int *)(iVar3 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
        iVar3 = *(int *)(param_1 + 0x98);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x98);
      }
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8))) {
        FUN_08960420(*(undefined4 *)(iVar3 + 0xc4),1);
      }
    }
  }
  fVar5 = *(float *)(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 == 0) {
    if (*(char *)(param_1 + 0x73) == '\0') {
      *(undefined1 *)(param_1 + 0x31c) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 0x31c) = 5;
    }
  }
  else if (*(char *)(param_1 + 0x73) == '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

