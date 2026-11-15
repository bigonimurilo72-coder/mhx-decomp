// FUN_088ae4bc @ 088ae4bc (size 352)

void FUN_088ae4bc(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  if ((*(char *)(param_1 + 0x31c) == '\x11') && (*(char *)(param_1 + 0x31e) != '\0')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42700000;
    FUN_08804544(param_1,0x10038);
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if ((uVar1 & 1) != 0) {
      FUN_08804544(param_1,0x300c8);
      fVar3 = *(float *)(param_1 + 0x1c);
      goto LAB_088ae550;
    }
    FUN_08804544(param_1,0x300c9);
  }
  fVar3 = *(float *)(param_1 + 0x1c);
LAB_088ae550:
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    if (*(short *)(param_1 + 0xaa) == 0) {
      *(undefined1 *)(param_1 + 0x31c) = 0x11;
    }
    else {
      *(undefined1 *)(param_1 + 0x31c) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
    fVar3 = fVar3 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar3;
  }
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar1 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
  }
  return;
}

