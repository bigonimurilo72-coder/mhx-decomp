// FUN_08943abc @ 08943abc (size 588)

void FUN_08943abc(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  
  if ((*(char *)(param_1 + 0x27) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined2 *)(param_1 + 0xe0) = 0;
    FUN_0880701c(param_1,0,0,0x10);
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_0880def0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
    else {
      fVar3 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30);
      if (SQRT(fVar3 * fVar3 + fVar2 * fVar2) < 5.0) {
        FUN_08804544(param_1,0x10089);
        *(undefined1 *)(param_1 + 0x26) = 2;
        *(undefined1 *)(param_1 + 0x27) = 1;
        *(undefined1 *)(param_1 + 0x76) = 1;
        *(undefined2 *)(param_1 + 0xe0) = 0;
        FUN_0880701c(param_1,1,1,0x10);
        FUN_08807100(param_1);
        FUN_088405e0(DAT_08a27a00,param_1);
        FUN_08962dc4(0,0,0,*(undefined4 *)(DAT_08a27a00 + 0xc4),0,*(undefined4 *)(param_1 + 0xc4),9)
        ;
        *(undefined1 *)(param_1 + 0x74) = 1;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(undefined1 *)(param_1 + 0x7f) = 0;
      }
    }
  }
  else if (bVar1 < 2) {
    FUN_088041b4(param_1);
    FUN_0880def0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x71) = 0;
      *(undefined1 *)(param_1 + 0x75) = 0;
    }
    *(undefined4 *)(DAT_08a27a00 + 0x330) = 0x42000000;
  }
  FUN_08807100(param_1);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  return;
}

