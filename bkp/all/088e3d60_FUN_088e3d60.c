// FUN_088e3d60 @ 088e3d60 (size 256)

void FUN_088e3d60(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    iVar2 = FUN_088041e8(0x41a00000,param_1);
    if (iVar2 == 0) {
      FUN_08952de8(2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    *(undefined4 *)(param_1 + 0x2c8) = 0x41200000;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    fVar3 = *(float *)(param_1 + 0x10);
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) {
      return;
    }
    fVar3 = *(float *)(param_1 + 0x10);
  }
  fVar3 = fVar3 - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar1 = (int)fVar3 == 0;
  }
  else {
    bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

