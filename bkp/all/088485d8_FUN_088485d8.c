// FUN_088485d8 @ 088485d8 (size 448)

void FUN_088485d8(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 4096.0);
  if ((*(char *)(param_1 + 0x6b) == '\0') &&
     (*(char *)(param_1 + 0x72) = *(char *)(param_1 + 0x72) + '\x01',
     0x13 < *(byte *)(param_1 + 0x72))) {
    *(undefined1 *)(param_1 + 0x72) = 0;
    FUN_08804544(param_1,0x20046);
  }
  if (*(char *)(param_1 + 0x25) == '\0') {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 8) {
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(short *)(param_1 + 0x66) =
           *(short *)(&DAT_089affc8 + (uint)*(byte *)(param_1 + 0x71) * 2) + 0x80;
      *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
      *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) + 1 & 0xf;
      if (8 < *(byte *)(param_1 + 0x70)) {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0x66);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x66);
  }
  *(short *)(param_1 + 0x66) = (short)(int)((float)uVar1 - DAT_089ef680 * 64.0);
  FUN_08926514(0x41000000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
  FUN_08804060(param_1);
  if ((*(char *)(param_1 + 0x25) != '\0') && (iVar2 = FUN_088041e8(0x41200000,param_1), iVar2 != 0))
  {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

