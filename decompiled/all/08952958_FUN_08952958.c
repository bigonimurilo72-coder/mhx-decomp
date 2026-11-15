// FUN_08952958 @ 08952958 (size 476)

void FUN_08952958(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 0;
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
        return;
      }
    }
    else if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0xa8)) {
      if (*(char *)(iVar1 + 0x6c) == '\0') {
        *(undefined1 *)(param_1 + 0x25) = 1;
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xac) = 0;
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
        return;
      }
    }
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    fVar4 = *(float *)(param_1 + 0x14);
    if (fVar4 < 2.1474836e+09) {
      iVar1 = (int)fVar4;
    }
    else {
      iVar1 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar1 != 0) {
      if (fVar4 < 2.1474836e+09) {
        iVar1 = (int)fVar4;
      }
      else {
        iVar1 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
      }
      fVar2 = (float)iVar1;
      if (iVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar3 = (float)*(int *)(param_1 + 0x80);
      if (*(int *)(param_1 + 0x80) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar2 = (fVar2 / fVar3) * 64.0;
      if (fVar2 < 2.1474836e+09) {
        iVar1 = (int)fVar2;
      }
      else {
        iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
      }
      *(int *)(param_1 + 0x84) = iVar1 << 0x18;
      *(float *)(param_1 + 0x14) = fVar4 - 1.0;
      return;
    }
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

