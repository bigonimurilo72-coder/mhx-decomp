// FUN_08868d04 @ 08868d04 (size 580)

void FUN_08868d04(int param_1)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + DAT_089ef680;
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    uVar2 = *(ushort *)(param_1 + 0x14c) & 4;
  }
  else {
    if ((*(ushort *)(param_1 + 0x1fe) & 8) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      return;
    }
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f955555;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf955555;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    uVar2 = 0;
    if ((*(ushort *)(param_1 + 0x14c) & 4) != 0) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar2 = *(ushort *)(param_1 + 0x14c) & 4;
    }
  }
  fVar4 = *(float *)(param_1 + 0x10);
  if (uVar2 == 0) {
    fVar5 = *(float *)(param_1 + 0x14);
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 2) != 0) {
      *(undefined4 *)(param_1 + 0x134) = 0x3f000000;
      goto LAB_08868e90;
    }
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
LAB_08868e90:
  if (uVar2 == 0) {
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(param_1,0x1002b);
      fVar4 = 8.0;
      *(undefined4 *)(param_1 + 0x10) = 0x41000000;
    }
  }
  *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if (*(ushort *)(param_1 + 0x314) < 2) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

