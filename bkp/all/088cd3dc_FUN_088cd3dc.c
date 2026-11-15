// FUN_088cd3dc @ 088cd3dc (size 1116)

void FUN_088cd3dc(int param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  float fVar6;
  
  cVar2 = (char)((int)((uint)*(byte *)(param_1 + 0x25) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x25)) {
  case 0:
    iVar5 = *(int *)(param_1 + 0x70);
    if ((iVar5 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar5 + 8))) {
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
    }
    else if (*(short *)(iVar5 + 0x314) == 0x10) {
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
    }
    break;
  case 1:
    iVar5 = *(int *)(param_1 + 0x78);
    if ((iVar5 == 0) || (*(int *)(param_1 + 0x7c) != *(int *)(iVar5 + 8))) {
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
    }
    else if (*(short *)(iVar5 + 0x314) == 0x10) {
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
    }
    break;
  case 2:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      if ((DAT_08a27858 & 4) == 0) {
        FUN_08815214(&DAT_08a32238,0);
        cVar2 = *(char *)(param_1 + 0x25);
      }
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
    }
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    iVar5 = *(int *)(param_1 + 0x70);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x78);
    }
    else if (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      iVar5 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x78);
    }
    if (iVar5 == 0) {
      cVar2 = *(char *)(param_1 + 0x25);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      cVar2 = *(char *)(param_1 + 0x25);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x25);
    }
    *(char *)(param_1 + 0x25) = cVar2 + '\x01';
  case 4:
    break;
  case 5:
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 6:
    if (DAT_08a3240a != DAT_08a32408) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x70);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x78);
    }
    else if (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      iVar5 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x78);
    }
    if (iVar5 == 0) {
      cVar2 = *(char *)(param_1 + 0x25);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      cVar2 = *(char *)(param_1 + 0x25);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x25);
    }
    *(char *)(param_1 + 0x25) = cVar2 + '\x01';
  case 7:
    break;
  case 8:
    iVar5 = *(int *)(param_1 + 0x70);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x78);
    }
    else if (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8)) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
      iVar5 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x78);
    }
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8))) {
      *(char *)(iVar5 + 0x26) = *(char *)(iVar5 + 0x26) + '\x01';
    }
    FUN_0883fe98(DAT_08a27a00);
    FUN_08916494(&DAT_089f22e0,7);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 9:
    sVar4 = 0;
    sVar3 = 0;
    if (*(char *)(param_1 + 0x82) == '\0') {
      iVar5 = *(int *)(param_1 + 0x70);
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8))) {
        sVar4 = *(short *)(iVar5 + 0x314);
      }
      if (sVar4 == 0) {
        *(undefined1 *)(param_1 + 0x82) = 1;
      }
    }
    if (*(char *)(param_1 + 0x83) == '\0') {
      iVar5 = *(int *)(param_1 + 0x78);
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar5 + 8))) {
        sVar3 = *(short *)(iVar5 + 0x314);
      }
      if (sVar3 == 0) {
        *(undefined1 *)(param_1 + 0x83) = 1;
      }
      sVar4 = sVar4 + sVar3;
    }
    *(short *)(param_1 + 0x314) = sVar4;
    if (*(short *)(param_1 + 0x314) == 0) {
      FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
      DAT_08a27858 = DAT_08a27858 | 8;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 10:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08820d28(&DAT_08a27840);
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

