// FUN_088690d4 @ 088690d4 (size 436)

void FUN_088690d4(int param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_0880dbc0(0x41100000,0,0x40800000,0,param_1,param_1 + 0x2c4);
    FUN_0880701c(param_1,7,1,0x10);
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * 0.5;
    FUN_08804544(param_1,0x1002c);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < bVar1) {
    if (2 < bVar1) {
      return;
    }
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar2 = (int)fVar3 == 0;
    }
    else {
      bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar2) {
      return;
    }
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

