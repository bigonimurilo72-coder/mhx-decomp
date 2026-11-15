// FUN_08889b98 @ 08889b98 (size 476)

void FUN_08889b98(int param_1)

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
  if (((bVar2) && (*(char *)(param_1 + 0x31e) != '\0')) && (*(char *)(param_1 + 0x31e) != '\x03')) {
    FUN_08804544(param_1,0x10038);
    if (*(short *)(param_1 + 0x356) == 0x300) {
      *(undefined1 *)(param_1 + 0x25) = 9;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0x43340000;
      FUN_088869f4(param_1);
      fVar5 = *(float *)(param_1 + 0x1c);
    }
    else {
      fVar5 = 120.0;
      *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
      if (*(char *)(param_1 + 0x73) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 8;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
  }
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
    cVar1 = *(char *)(param_1 + 0x74);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
    cVar1 = *(char *)(param_1 + 0x74);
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
      *(undefined1 *)(param_1 + 0x31c) = 7;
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

