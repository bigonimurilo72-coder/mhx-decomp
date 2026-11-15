// FUN_08885be8 @ 08885be8 (size 860)

void FUN_08885be8(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  *(short *)(param_1 + 0x90) =
       (short)(int)((float)*(ushort *)(param_1 + 0x90) + DAT_089ef680 * 256.0);
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  fVar4 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (9 < uVar3) {
    FUN_08804544(param_1,0x1002f);
    FUN_08804544(param_1,0x10032);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_0880701c(param_1,10,0,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (bVar1 < 2) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x21) {
      return;
    }
    FUN_0880701c(param_1,0xb,1,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      *(undefined4 *)(param_1 + 0x44) = 0xbfbc28f6;
      *(undefined4 *)(param_1 + 0x50) = 0xbca3d70a;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3fbc28f6;
      *(undefined4 *)(param_1 + 0x50) = 0x3ca3d70a;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (2 < bVar1) {
    return;
  }
  fVar4 = *(float *)(param_1 + 0x18) + DAT_089ef680;
  *(float *)(param_1 + 0x18) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 0xc) {
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    FUN_08804094(param_1);
    if (*(char *)(param_1 + 0x6b) == '\0') {
      if (-1.47 <= *(float *)(param_1 + 0x44)) {
        cVar2 = *(char *)(param_1 + 0xdb);
        goto LAB_08885ee0;
      }
      *(undefined4 *)(param_1 + 0x44) = 0xbfbc28f6;
    }
    else {
      if (*(float *)(param_1 + 0x44) <= 1.47) {
        cVar2 = *(char *)(param_1 + 0xdb);
        goto LAB_08885ee0;
      }
      *(undefined4 *)(param_1 + 0x44) = 0x3fbc28f6;
    }
    cVar2 = *(char *)(param_1 + 0xdb);
  }
LAB_08885ee0:
  if (cVar2 != '\0') {
    FUN_0880701c(param_1,8,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0x42200000;
    if ((*(int *)(param_1 + 0x94) != 0) &&
       (*(int *)(param_1 + 0x98) == *(int *)(*(int *)(param_1 + 0x94) + 8))) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  return;
}

