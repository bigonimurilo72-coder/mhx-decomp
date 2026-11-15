// FUN_088ad6cc @ 088ad6cc (size 824)

void FUN_088ad6cc(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  iVar5 = *(int *)(param_1 + 0x70);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar5 + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(char *)(iVar5 + 0x25) != '\x06') {
    *(undefined1 *)(param_1 + 0x25) = 0;
    goto LAB_088ad940;
  }
  if (*(char *)(param_1 + 0x7c) == -1) {
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  else {
    if (*(char *)(param_1 + 0x7c) == '\0') {
      *(float *)(param_1 + 0x10) = (float)*(ushort *)(param_1 + 0x7a);
      FUN_0880701c(param_1,0,1,0);
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 10;
    }
    *(undefined1 *)(param_1 + 0x7d) = 0;
    *(undefined1 *)(param_1 + 0x7c) = 0xff;
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  if (10 < bVar1) {
    iVar5 = *(int *)(param_1 + 0x70);
    goto LAB_088ad8e8;
  }
  switch(bVar1) {
  case 0:
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x1000) != 0) {
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      break;
    }
    iVar5 = *(int *)(param_1 + 0x70);
    goto LAB_088ad8e8;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(char *)(param_1 + 0x25) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
    }
    break;
  case 2:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar3 = (int)fVar6 == 0;
    }
    else {
      bVar3 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar3) {
      FUN_0880701c(param_1,1,1,0x10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,2,0,0x10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x7d) != '\0') {
      FUN_0880701c(param_1,3,1,0x10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 5:
    FUN_088078bc(param_1);
    iVar5 = *(int *)(param_1 + 0x70);
    goto LAB_088ad8e8;
  case 10:
    iVar5 = *(int *)(param_1 + 0x70);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x70);
    }
    else {
      if (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8)) {
        if (*(short *)(iVar5 + 0x8e) == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x25) = 2;
        }
        break;
      }
      iVar5 = *(int *)(param_1 + 0x70);
    }
    goto LAB_088ad8e8;
  }
  iVar5 = *(int *)(param_1 + 0x70);
LAB_088ad8e8:
  if (*(char *)(iVar5 + 0x94) == '\0') {
    FUN_08807100(param_1);
    iVar5 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80);
    *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + 0x200;
    iVar5 = iVar5 + 0x2a0;
    *(ushort *)(param_1 + 0x78) = *(ushort *)(param_1 + 0x78) & 0xfff;
    FUN_08927d68(iVar5,iVar5,(int)*(short *)(param_1 + 0x78));
    iVar5 = *(int *)(param_1 + 0x70);
LAB_088ad940:
    cVar2 = *(char *)(iVar5 + 0x8d);
  }
  else {
    cVar2 = *(char *)(iVar5 + 0x8d);
  }
  if (cVar2 == '\x01') {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  fVar6 = *(float *)(param_1 + 0x14) - DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    bVar3 = (int)fVar6 == 0;
  }
  else {
    bVar3 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if (((bVar3) && (*(undefined4 *)(param_1 + 0x14) = 0x41100000, *(char *)(iVar5 + 0x94) == '\0'))
     && (*(char *)(param_1 + 0x6c) != '\0')) {
    FUN_08804544(iVar5,0x10043);
  }
  return;
}

