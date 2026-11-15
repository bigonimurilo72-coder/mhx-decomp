// FUN_0892d91c @ 0892d91c (size 1532)

void FUN_0892d91c(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  bVar1 = *(byte *)(param_1 + 0x25);
  uVar3 = (uint)bVar1;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    uVar4 = (uint)fVar5;
  }
  else {
    uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar4 & 2) == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  if ((*(uint *)(param_1 + 0x90) & 8) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  if (*(char *)(param_1 + 0x6a) == '\x02') {
    cVar2 = (char)((int)(uVar3 * 4) >> 2);
    switch(uVar3) {
    case 0:
      FUN_0892c324(param_1);
      FUN_0880701c(param_1,1,1,0x10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      break;
    case 1:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,2,0,0x10);
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x42700000;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0x41800000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      break;
    case 2:
      fVar5 = *(float *)(param_1 + 0x18) + DAT_089ef680;
      *(float *)(param_1 + 0x18) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (4 < uVar3) {
        FUN_08804544(param_1,0x1006d);
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar3) {
        FUN_0880701c(param_1,3,1,0x10);
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      break;
    case 3:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        FUN_0892c2e4(param_1);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      break;
    case 4:
      fVar5 = fVar5 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar3 & 4) == 0) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
      fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x1e < uVar3) {
        *(char *)(param_1 + 0x25) = cVar2 + '\x01';
      }
      break;
    case 5:
      fVar5 = fVar5 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar3 & 8) == 0) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
      fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x32 < uVar3) {
        *(char *)(param_1 + 0x25) = cVar2 + '\x01';
      }
      break;
    case 6:
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else if (uVar3 < 2) {
    if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 4) == 0) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x6c) = 1;
    }
    fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar3) {
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (uVar3 < 3) {
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 8) == 0) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x6c) = 1;
    }
    fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x32 < uVar3) {
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else if (uVar3 < 4) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08807100(param_1);
  return;
}

