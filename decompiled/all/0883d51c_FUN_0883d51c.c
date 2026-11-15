// FUN_0883d51c @ 0883d51c (size 256)

void FUN_0883d51c(int param_1)

{
  char cVar1;
  float fVar2;
  
  *(undefined1 *)(param_1 + 0x39f) = 1;
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x3f4ccccd;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      FUN_0883fa20(param_1,0x10);
      fVar2 = *(float *)(param_1 + 0x30);
      goto LAB_0883d5ac;
    }
    FUN_0883fa20(param_1,0x11);
  }
  fVar2 = *(float *)(param_1 + 0x30);
LAB_0883d5ac:
  if (*(float *)(param_1 + 0x38c) < fVar2 + *(float *)(param_1 + 0x48)) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x38c);
    *(undefined4 *)(param_1 + 0x48) = 0;
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  }
  return;
}

