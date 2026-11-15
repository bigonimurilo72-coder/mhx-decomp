// FUN_0888d770 @ 0888d770 (size 524)

void FUN_0888d770(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x1c);
  if (fVar5 < 2.1474836e+09) {
    bVar2 = (int)fVar5 == 0;
  }
  else {
    bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (!bVar2) {
    fVar5 = *(float *)(param_1 + 0x1c);
    goto LAB_0888d878;
  }
  if ((*(char *)(param_1 + 0x31e) != '\0') && (*(char *)(param_1 + 0x31e) != '\x03')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42700000;
    FUN_08804544(param_1,0x10038);
    if (*(short *)(param_1 + 0x356) == 0x300) {
      *(undefined4 *)(param_1 + 0x1c) = 0x42b40000;
      *(undefined1 *)(param_1 + 0x25) = 5;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    if (*(short *)(param_1 + 0x356) != 0x200) {
      fVar5 = *(float *)(param_1 + 0x1c);
      goto LAB_0888d878;
    }
    if (*(char *)(param_1 + 0x75) != '\0') {
      fVar5 = *(float *)(param_1 + 0x1c);
      goto LAB_0888d878;
    }
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + '\x01';
    if (2 < *(byte *)(param_1 + 0x74)) {
      *(undefined1 *)(param_1 + 0x25) = 6;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x75) = 1;
      *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    }
  }
  fVar5 = *(float *)(param_1 + 0x1c);
LAB_0888d878:
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar5;
  }
  if (fVar5 < 2.1474836e+09) {
    uVar4 = (uint)fVar5;
  }
  else {
    uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar4 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    cVar1 = *(char *)(param_1 + 0x70);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
    cVar1 = *(char *)(param_1 + 0x70);
  }
  if (cVar1 == '\0') {
    fVar5 = *(float *)(param_1 + 0x1c);
    if (fVar5 < 2.1474836e+09) {
      iVar3 = (int)fVar5;
    }
    else {
      iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x31c) = 0x10;
    }
    else {
      *(undefined1 *)(param_1 + 0x31c) = 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 0;
  }
  return;
}

