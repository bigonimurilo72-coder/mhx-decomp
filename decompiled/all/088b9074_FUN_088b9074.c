// FUN_088b9074 @ 088b9074 (size 328)

/* WARNING: Removing unreachable block (ram,0x088b90b0) */

void FUN_088b9074(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    if (*(short *)(param_1 + 0x14e) == 0) {
      fVar3 = *(float *)(param_1 + 0x10);
      goto LAB_088b914c;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    iVar1 = FUN_0894cf58(0xf3,param_1 + 0x2c);
    *(int *)(param_1 + 0x80) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x80) + 0xcc) + 0x20) = 1;
    }
    FUN_08804544(param_1,0x10079);
    FUN_08804544(param_1,0x300c1);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  fVar3 = *(float *)(param_1 + 0x10);
LAB_088b914c:
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x96 < uVar2) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

