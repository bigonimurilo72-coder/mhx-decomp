// FUN_08864808 @ 08864808 (size 500)

void FUN_08864808(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  
  FUN_0880e1d0();
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 0x1e;
    FUN_0880701c(param_1,0x12,0,0x10);
    *(undefined1 *)(param_1 + 0xe4) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    return;
  }
  uVar2 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar2;
  if (*(short *)(param_1 + 0x62) == *(short *)(param_1 + 0x66)) {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if (1 < bVar1) {
      if (2 < bVar1) {
        return;
      }
      FUN_0880701c(param_1,6,1,0x10);
      FUN_08804544(param_1,0x10083);
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
      FUN_08951e9c(param_1,0x7f,uVar3,0);
      FUN_08804544(param_1,0x1004e);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x59 < uVar4) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    FUN_08804544(param_1,0x10083);
    *(undefined1 *)(param_1 + 0x25) = 3;
    fVar5 = DAT_089ef680;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + fVar5;
  }
  return;
}

