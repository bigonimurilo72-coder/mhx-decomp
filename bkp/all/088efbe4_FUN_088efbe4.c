// FUN_088efbe4 @ 088efbe4 (size 620)

void FUN_088efbe4(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_08804544(param_1,0x1008a);
      FUN_0894d068(0x9e,param_1 + 0x2c,0x4000);
      *(undefined1 *)(param_1 + 0x6c) = 0;
      FUN_0880dbc0(0x41200000,0,0x40a00000,0,param_1,param_1 + 0x2c4);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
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
      fVar4 = fVar4 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
    }
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0880dbc0(0x41700000,0,0x41700000,0,param_1,param_1 + 0x2c4);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      fVar4 = fVar4 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
    }
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

