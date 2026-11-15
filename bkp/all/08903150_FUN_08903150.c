// FUN_08903150 @ 08903150 (size 400)

void FUN_08903150(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  if ((*(char *)(param_1 + 0x31c) == '\v') && (*(char *)(param_1 + 0x31e) != '\0')) {
    if (DAT_08a27852 == '\0') {
      *(undefined4 *)(param_1 + 0x1c) = 0x41a00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0x42200000;
    }
    FUN_08804544(param_1,0x10038);
    if (*(short *)(param_1 + 0x356) != 0x200) {
      fVar3 = *(float *)(param_1 + 0x1c);
      goto LAB_08903220;
    }
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x318);
    *(undefined1 *)(param_1 + 0x25) = 8;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0x42700000;
    if (*(int *)(param_1 + 0x74) != 0) {
      if (*(int *)(param_1 + 0x78) != *(int *)(*(int *)(param_1 + 0x74) + 8)) {
        fVar3 = *(float *)(param_1 + 0x1c);
        goto LAB_08903220;
      }
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  fVar3 = *(float *)(param_1 + 0x1c);
LAB_08903220:
  if (fVar3 < 2.1474836e+09) {
    iVar1 = (int)fVar3;
  }
  else {
    iVar1 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x31c) = 0xb;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
    fVar3 = fVar3 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar3;
  }
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar2 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
  }
  return;
}

