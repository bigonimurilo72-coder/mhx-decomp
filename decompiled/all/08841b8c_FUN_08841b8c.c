// FUN_08841b8c @ 08841b8c (size 1236)

void FUN_08841b8c(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
  fVar7 = *(float *)(param_1 + 0x3c4);
  if (*(char *)(param_1 + 0x324) != '\0') {
    *(char *)(param_1 + 0x324) = *(char *)(param_1 + 0x324) + -1;
  }
  if (*(int *)(param_1 + 1000) != 0) {
    if (*(char *)(param_1 + 0x324) == '\0') {
      *(undefined4 *)(param_1 + 1000) = 0;
    }
    else {
      *(int *)(param_1 + 1000) = *(int *)(param_1 + 1000) + 1;
    }
  }
  if (fVar7 < 2.1474836e+09) {
    iVar3 = (int)fVar7;
  }
  else {
    iVar3 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    fVar7 = fVar7 - DAT_089ef680;
    *(float *)(param_1 + 0x3c4) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar1) {
      fVar7 = *(float *)(param_1 + 0x3bc);
      goto LAB_08841ca8;
    }
    *(undefined1 *)(param_1 + 0x327) = 0;
    FUN_0883e930(param_1);
  }
  fVar7 = *(float *)(param_1 + 0x3bc);
LAB_08841ca8:
  if (fVar7 < 2.1474836e+09) {
    iVar3 = (int)fVar7;
  }
  else {
    iVar3 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    *(float *)(param_1 + 0x3bc) = fVar7 - DAT_089ef680;
  }
  if (*(short *)(param_1 + 0x3fa) != 0) {
    fVar7 = *(float *)(param_1 + 0x3ec) + DAT_089ef680;
    *(float *)(param_1 + 0x3ec) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if ((4 < uVar4) || (*(short *)(param_1 + 0x36c) != 0)) {
      *(short *)(param_1 + 0x3fa) = *(short *)(param_1 + 0x3fa) + -1;
    }
  }
  if (*(short *)(param_1 + 0x3fc) != 0) {
    fVar7 = *(float *)(param_1 + 0x3ec) + DAT_089ef680;
    *(float *)(param_1 + 0x3ec) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if ((4 < uVar4) || (*(short *)(param_1 + 0x36c) != 0)) {
      *(short *)(param_1 + 0x3fc) = *(short *)(param_1 + 0x3fc) + -1;
    }
  }
  if (*(short *)(param_1 + 0x3fe) == 0) {
    cVar2 = *(char *)(param_1 + 0x325);
  }
  else {
    fVar7 = *(float *)(param_1 + 0x3ec) + DAT_089ef680;
    *(float *)(param_1 + 0x3ec) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar4 < 5) && (*(short *)(param_1 + 0x36c) == 0)) {
      cVar2 = *(char *)(param_1 + 0x325);
    }
    else {
      *(short *)(param_1 + 0x3fe) = *(short *)(param_1 + 0x3fe) + -1;
      cVar2 = *(char *)(param_1 + 0x325);
    }
  }
  if (cVar2 == '\x02') {
    fVar7 = *(float *)(param_1 + 800) + DAT_089ef680;
    *(float *)(param_1 + 800) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar4 < 600) {
      *(undefined1 *)(param_1 + 0x39d) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x325) = 0;
      *(undefined4 *)(param_1 + 800) = 0;
      *(undefined1 *)(param_1 + 0x39d) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x39d) = 0;
  }
  *(undefined1 *)(param_1 + 0x39c) = 0;
  *(undefined2 *)(param_1 + 0x39a) = 0;
  *(undefined1 *)(param_1 + 0x3d1) = 0;
  *(undefined1 *)(param_1 + 0x39e) = 0;
  *(undefined1 *)(param_1 + 0x39f) = 0;
  *(undefined1 *)(param_1 + 0x3a1) = 0;
  FUN_0883e2ac(param_1);
  if (*(char *)(param_1 + 0x69) == '\0') {
    *(undefined1 *)(param_1 + 0x3a6) = 0;
    *(undefined1 *)(param_1 + 0x396) = 0;
  }
  else {
    fVar7 = (float)*(byte *)(param_1 + 0x360);
    fVar8 = *(float *)(param_1 + 0x3c8);
    if ((*(float *)(param_1 + 0x32c) < fVar7) &&
       (fVar6 = *(float *)(param_1 + 0x32c) + (fVar7 / 3.0 + 16.0) * (DAT_089ef680 / 120.0),
       *(float *)(param_1 + 0x32c) = fVar6, fVar7 <= fVar6)) {
      *(float *)(param_1 + 0x32c) = fVar7;
    }
    if (fVar8 < 2.1474836e+09) {
      iVar3 = (int)fVar8;
    }
    else {
      iVar3 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      fVar7 = *(float *)(param_1 + 0x3cc) + DAT_089ef680;
      *(float *)(param_1 + 0x3cc) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (fVar8 < 2.1474836e+09) {
        uVar5 = (uint)fVar8;
      }
      else {
        uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar5 <= uVar4) {
        *(undefined4 *)(param_1 + 0x3c8) = 0;
        *(undefined4 *)(param_1 + 0x3cc) = 0;
      }
    }
  }
  return;
}

