// FUN_08902e24 @ 08902e24 (size 812)

void FUN_08902e24(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 9) {
    switch(bVar1) {
    case 0:
      break;
    case 1:
      *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      break;
    case 2:
      FUN_0880701c(param_1,0x1c,1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 3:
      if ((uVar3 & 0x10) != 0) {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
        *(undefined4 *)(param_1 + 0x4c) = 0x40000000;
        *(float *)(param_1 + 0x44) = (55.0 - *(float *)(param_1 + 0x2c)) / 20.0;
        FUN_08804544(param_1,0x300b9);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 4:
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_08804040(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x1f,1,0);
        FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300b8);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 5:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x15,1,0);
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 6:
      fVar4 = *(float *)(param_1 + 0x14);
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar3 < 0x14) {
        *(short *)(param_1 + 0x62) =
             (short)(int)((float)*(ushort *)(param_1 + 0x62) - (DAT_089ef680 * 32768.0) / 20.0);
        *(float *)(param_1 + 0x14) = fVar4 + DAT_089ef680;
      }
      else {
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        if (*(char *)(param_1 + 0xdb) != '\0') {
          FUN_0880701c(param_1,0,0,0);
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      break;
    case 7:
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 8:
      cVar2 = *(char *)(param_1 + 0x27);
      if (DAT_08a3240a == DAT_08a32408) {
        *(char *)(param_1 + 0x27) = cVar2 + '\x01';
        cVar2 = *(char *)(param_1 + 0x27);
      }
      if ((cVar2 != '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
        FUN_0883fe98(DAT_08a27a00);
        DAT_08a27858 = DAT_08a27858 & 0xfffffff7;
        FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
        *(undefined1 *)(param_1 + 0x31d) = 1;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
  }
  return;
}

