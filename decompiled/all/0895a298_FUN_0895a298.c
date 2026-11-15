// FUN_0895a298 @ 0895a298 (size 1020)

void FUN_0895a298(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  if (6 < bVar1) {
    cVar2 = *(char *)(param_1 + 0x25);
    goto LAB_0895a5d0;
  }
  switch(bVar1) {
  case 0:
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(char *)(param_1 + 0x24) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
    break;
  case 1:
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x13 < uVar3) {
      FUN_08921b40(&DAT_08a32360,0x3c,0xffffffff,0,0,0xfffd);
      *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    }
    break;
  case 2:
    iVar4 = FUN_08921ad8(&DAT_08a32360);
    if (iVar4 != 0) {
      cVar2 = *(char *)(param_1 + 0x25);
      goto LAB_0895a5d0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    break;
  case 3:
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x1e) {
      cVar2 = *(char *)(param_1 + 0x25);
      goto LAB_0895a5d0;
    }
    iVar4 = *(int *)(param_1 + 0x70);
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8))) {
      *(undefined1 *)(iVar4 + 0x6c) = 0;
    }
    FUN_0883fe58(DAT_08a27a00,0x4000);
    FUN_0895a150(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    break;
  case 4:
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar3) {
      FUN_08921c68(&DAT_08a32360,0x3c,0xffffffff,0,0,0xfffd);
      *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    }
    break;
  case 5:
    iVar4 = FUN_08921ad8(&DAT_08a32360);
    if (iVar4 != 0) {
      cVar2 = *(char *)(param_1 + 0x25);
      goto LAB_0895a5d0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    break;
  case 6:
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x3c) {
      cVar2 = *(char *)(param_1 + 0x25);
      goto LAB_0895a5d0;
    }
    iVar4 = *(int *)(param_1 + 0x70);
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8))) {
      *(undefined1 *)(iVar4 + 0x24) = 3;
    }
    cVar2 = cRam00000025;
    if (param_1 == 0) goto LAB_0895a5d0;
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  cVar2 = *(char *)(param_1 + 0x25);
LAB_0895a5d0:
  if (cVar2 == '\0') {
    fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x27 < uVar3) {
      iVar4 = *(int *)(param_1 + 0x78);
      if (iVar4 == 0) {
        cVar2 = *(char *)(param_1 + 0x25);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar4 + 8)) {
        (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                  (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
        cVar2 = *(char *)(param_1 + 0x25);
      }
      else {
        cVar2 = *(char *)(param_1 + 0x25);
      }
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
    }
  }
  return;
}

