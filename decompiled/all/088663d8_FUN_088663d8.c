// FUN_088663d8 @ 088663d8 (size 476)

void FUN_088663d8(int param_1)

{
  float fVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    if ((*(int *)(param_1 + 0x70) == 0) ||
       (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    FUN_0880786c(param_1,0);
    FUN_0894d068(7,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    if (*(int *)(param_1 + 0x78) == 8) {
      *(undefined2 *)(param_1 + 0x60) = 0xe800;
    }
    else {
      *(undefined2 *)(param_1 + 0x60) = 0xf000;
    }
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f99999a;
      *(undefined4 *)(param_1 + 0x50) = 0xbd23d70a;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf99999a;
      *(undefined4 *)(param_1 + 0x50) = 0x3d23d70a;
    }
    *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x54) = 0xbd6d9168;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_08804544(param_1,0x10017);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  if ((0x8000 < *(ushort *)(param_1 + 0x60)) &&
     (*(short *)(param_1 + 0x60) =
           (short)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * 256.0),
     *(ushort *)(param_1 + 0x60) < 0x8001)) {
    *(undefined2 *)(param_1 + 0x60) = 0;
  }
  FUN_08804094(param_1);
  FUN_088040d8(param_1);
  fVar1 = *(float *)(param_1 + 0x44);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (fVar1 < 0.4) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

