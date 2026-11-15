// FUN_08944468 @ 08944468 (size 644)

void FUN_08944468(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x71) == '\0') {
LAB_089444f0:
    bVar1 = *(byte *)(param_1 + 0x27);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x18);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 % 3 == 0) {
      FUN_0894dd34(0x9e,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      goto LAB_089444f0;
    }
    bVar1 = *(byte *)(param_1 + 0x27);
  }
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x27) = 1;
      FUN_08943380(param_1);
      *(undefined2 *)(param_1 + 0xe0) = 0;
      FUN_0880701c(param_1,0x11,1,0x10);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x71) = 1;
      FUN_08943290(param_1);
      FUN_08804544(param_1,0x10084);
      goto LAB_089446c4;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x27) = 2;
      *(undefined2 *)(param_1 + 0xe0) = 0;
      FUN_0880701c(param_1,0x12,0,0x10);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else if (2 < bVar1) {
    if (bVar1 < 4) {
      if (*(char *)(param_1 + 0xdb) == '\0') {
        cVar2 = *(char *)(param_1 + 0x70);
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        cVar2 = *(char *)(param_1 + 0x70);
      }
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
      }
    }
    goto LAB_089446c4;
  }
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + DAT_089ef680;
  if (*(short *)(param_1 + 0x66) == *(short *)(param_1 + 0x80)) {
    fVar4 = *(float *)(param_1 + 0x18);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 < 0x5a) && (*(char *)(param_1 + 0x79) != '\0')) {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
      }
      FUN_08943290(param_1);
      goto LAB_089446c4;
    }
  }
  *(undefined1 *)(param_1 + 0x27) = 3;
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  FUN_0880701c(param_1,0x13,1,0x10);
  *(undefined1 *)(param_1 + 0x71) = 0;
  FUN_08804544(param_1,0x10085);
LAB_089446c4:
  FUN_08943364(param_1);
  FUN_089432e0(param_1);
  return;
}

