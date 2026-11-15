// FUN_088f64c0 @ 088f64c0 (size 352)

void FUN_088f64c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  if ((*(char *)(param_1 + 0x31c) == '\x0f') && (*(char *)(param_1 + 0x31e) != '\0')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42700000;
    FUN_08804544(param_1,0x10038);
  }
  fVar4 = *(float *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0xc4);
  if (fVar4 < 2.1474836e+09) {
    iVar2 = (int)fVar4;
  }
  else {
    iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 != 0) {
    *(float *)(param_1 + 0x1c) = fVar4 - DAT_089ef680;
  }
  if (*(char *)(param_1 + 0x31c) == '\0') {
    FUN_08960420(uVar1,0xf);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x1c);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 2) == 0) {
      FUN_08960420(uVar1,0);
      fVar4 = *(float *)(param_1 + 0x1c);
    }
    else {
      FUN_08960420(uVar1,1);
      fVar4 = *(float *)(param_1 + 0x1c);
    }
    if (fVar4 < 2.1474836e+09) {
      iVar2 = (int)fVar4;
    }
    else {
      iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x31c) = 0xf;
    }
    else {
      *(undefined1 *)(param_1 + 0x31c) = 2;
    }
  }
  return;
}

