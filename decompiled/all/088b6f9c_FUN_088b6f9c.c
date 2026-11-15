// FUN_088b6f9c @ 088b6f9c (size 456)

void FUN_088b6f9c(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x31c) == '\x12') {
    if (*(char *)(param_1 + 0x31e) == '\0') {
      fVar4 = *(float *)(param_1 + 0x1c);
      goto LAB_088b70a4;
    }
    if ((*(ushort *)(param_1 + 0x354) & 0x8000) == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
      if ((*(char *)(param_1 + 0xae) == '\0') && (*(ushort *)(param_1 + 0x314) < 0x10)) {
        FUN_08804544(param_1,0x300da);
        *(undefined1 *)(param_1 + 0xae) = 1;
      }
      FUN_08804544(param_1,0x10038);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        FUN_08804544(param_1,0x300d4);
        sVar1 = *(short *)(param_1 + 0x356);
      }
      else {
        FUN_08804544(param_1,0x300d3);
        sVar1 = *(short *)(param_1 + 0x356);
      }
      if (sVar1 != 0x300) {
        fVar4 = *(float *)(param_1 + 0x1c);
        goto LAB_088b70a4;
      }
      if (*(char *)(param_1 + 0x25) == '\0') {
        *(undefined1 *)(param_1 + 0x25) = 10;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0x435c0000;
      }
    }
  }
  fVar4 = *(float *)(param_1 + 0x1c);
LAB_088b70a4:
  if (fVar4 < 2.1474836e+09) {
    iVar2 = (int)fVar4;
  }
  else {
    iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x31c) = 0x12;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
    fVar4 = fVar4 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar4;
  }
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar3 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
  }
  return;
}

