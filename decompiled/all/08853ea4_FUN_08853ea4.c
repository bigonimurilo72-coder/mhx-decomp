// FUN_08853ea4 @ 08853ea4 (size 552)

void FUN_08853ea4(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 4096.0);
  fVar3 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar2) {
    FUN_08804544(param_1,0x20046);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_08926514(0x41000000,*(undefined2 *)(param_1 + 100),&local_20);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41200000,local_20,local_1c,0,param_1,param_1 + 0x2c4);
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804060(param_1);
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (9 < uVar2) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0x59 < uVar2) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
  }
  iVar1 = FUN_088041e8(0x42200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

