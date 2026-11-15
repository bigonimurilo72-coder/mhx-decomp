// FUN_088ecf5c @ 088ecf5c (size 492)

void FUN_088ecf5c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x25) = 0xb;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(float *)(param_1 + 0x10) =
         (float)(byte)(&DAT_089b4b9c)
                      [(uint)DAT_08a27852 * 2 + (uint)(*(ushort *)(param_1 + 0x314) < 9)];
    iVar3 = FUN_088eaa60(param_1,0);
    if (iVar3 == 0) {
      FUN_088eabf4(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    iVar3 = FUN_088eab04(param_1);
    if (iVar3 != 0) {
      FUN_088eabf4(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    }
    iVar3 = FUN_088eaa60(param_1,0);
    if (iVar3 == 0) {
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x25) = 7;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + -1;
    }
  }
  return;
}

