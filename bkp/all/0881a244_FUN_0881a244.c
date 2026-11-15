// FUN_0881a244 @ 0881a244 (size 700)

void FUN_0881a244(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  cVar2 = *(char *)(param_1 + 0x80);
  if ((((DAT_08a32130 & 0x1000) == 0) && ((DAT_08a32130 & 0x4000) == 0)) &&
     ((DAT_08a32130 & 8) == 0)) {
    fVar4 = *(float *)(param_1 + 0x1c);
  }
  else if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x80) = 1;
    FUN_08921b40(&DAT_08a32360,0x1e,0,0,0,0xfffd);
    FUN_08916a9c(&DAT_089f22e0,1,0x1e,0xffffffff);
    FUN_08916d44(&DAT_089f22e0,1,0x1e);
    FUN_0891740c(&DAT_089f22e0,1,1,0x1e);
    FUN_0891740c(&DAT_089f22e0,1,2,0x1e);
    FUN_0891740c(&DAT_089f22e0,1,3,0x1e);
    cVar2 = *(char *)(param_1 + 0x80);
    fVar4 = *(float *)(param_1 + 0x1c);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x1c);
  }
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 900) {
    *(float *)(param_1 + 0x1c) = fVar4 + DAT_089ef680;
  }
  else if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x80) = 1;
    FUN_08921b40(&DAT_08a32360,0x1e,0,0,0,0xfffd);
    FUN_08916a9c(&DAT_089f22e0,1,0x1e,0xffffffff);
    FUN_08916d44(&DAT_089f22e0,1,0x1e);
    FUN_0891740c(&DAT_089f22e0,1,1,0x1e);
    FUN_0891740c(&DAT_089f22e0,1,2,0x1e);
    FUN_0891740c(&DAT_089f22e0,1,3,0x1e);
    cVar2 = *(char *)(param_1 + 0x80);
  }
  if ((cVar2 != '\0') && (iVar1 = FUN_08921ad8(&DAT_08a32360), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  fVar4 = *(float *)(param_1 + 0x1c);
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (((0x329 < uVar3) && (iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0)) &&
     ((*(char *)(iVar1 + 0x24) == '\x01' &&
      ((*(char *)(iVar1 + 0x25) == '\x03' && (*(char *)(iVar1 + 0x26) == '\b')))))) {
    FUN_08819a88(iVar1);
  }
  return;
}

