// FUN_088bc638 @ 088bc638 (size 684)

void FUN_088bc638(int param_1)

{
  bool bVar1;
  float fVar2;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 2) != 0) {
      FUN_088b9c74(param_1,4);
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      FUN_088b9c74(param_1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0x800;
    }
    break;
  case 2:
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      if ((DAT_08a27858 & 4) == 0) {
        FUN_08815214(&DAT_08a32238,6);
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    FUN_08804544(param_1,0x300a9);
    FUN_088b9c74(param_1,0x16);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088b9c74(param_1,0x17);
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    if (DAT_08a3240a == DAT_08a32408) {
      FUN_088b9c74(param_1,0x18);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x31d) = 1;
      FUN_0883fe98(DAT_08a27a00);
      FUN_088bce8c(param_1);
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
    }
  }
  return;
}

