// FUN_0887ad04 @ 0887ad04 (size 496)

void FUN_0887ad04(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
      if (0x1e < uVar3) {
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0880701c(param_1,0,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10073);
    }
    iVar2 = FUN_088043bc(0x42700000,param_1,DAT_08a27a00);
    if (iVar2 != 0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 < 2) {
      if (iVar2 < 0) {
        *(undefined1 *)(param_1 + 0x26) = 0;
        return;
      }
      if (iVar2 < 1) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(int *)(param_1 + 0x70) = iVar2 + 1;
        *(undefined2 *)(param_1 + 0x66) = 0;
      }
      else if (*(short *)(param_1 + 0x66) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(int *)(param_1 + 0x70) = iVar2 + 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(int *)(param_1 + 0x70) = iVar2 + -1;
      }
    }
    else if (iVar2 < 3) {
      if (*(short *)(param_1 + 0x66) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(int *)(param_1 + 0x70) = iVar2 + 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(int *)(param_1 + 0x70) = iVar2 + -1;
      }
    }
    else {
      if (3 < iVar2) {
        *(undefined1 *)(param_1 + 0x26) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(int *)(param_1 + 0x70) = iVar2 + -1;
      *(undefined2 *)(param_1 + 0x66) = 1;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

