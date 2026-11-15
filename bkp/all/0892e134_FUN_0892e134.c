// FUN_0892e134 @ 0892e134 (size 420)

/* WARNING: Removing unreachable block (ram,0x0892e180) */

void FUN_0892e134(int param_1)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  
  cVar1 = *(char *)(param_1 + 0x25);
  if (cVar1 == '\x14') {
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + -0x15;
    if (*(char *)(param_1 + 0x74) < '\0') {
      *(undefined1 *)(param_1 + 0x74) = 0;
    }
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0xc) {
      uVar2 = (uint)*(byte *)(param_1 + 0x74);
      goto LAB_0892e2b4;
    }
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  else if (cVar1 == '\n') {
    if ((*(uint *)(param_1 + 0x70) & 1) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 0x14;
    }
  }
  else {
    if (cVar1 != '\0') {
      uVar2 = (uint)*(byte *)(param_1 + 0x74);
      goto LAB_0892e2b4;
    }
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + '\f';
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0x14 < uVar2) {
      *(undefined1 *)(param_1 + 0x74) = 0xff;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 10;
    }
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x74);
LAB_0892e2b4:
  *(uint *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x7c) + 0xa4) = uVar2 | 0x5d000000;
  FUN_08807364();
  return;
}

