// FUN_08900880 @ 08900880 (size 404)

void FUN_08900880(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar3 = *(float *)(param_1 + 0x14);
      if (fVar3 < 2.1474836e+09) {
        iVar2 = (int)fVar3;
      }
      else {
        iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
      }
      *(float *)(param_1 + 0x14) = fVar3 - DAT_089ef680;
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 2) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        FUN_088fd630(*(float *)(param_1 + 0x2c) + 10.0,0x3f400000,param_1,0,0);
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
      else {
        FUN_088fd630(*(float *)(param_1 + 0x2c) - 10.0,0xbf400000,param_1,0,0);
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    else if (bVar1 == 3) {
      FUN_08804000(param_1);
      if (*(float *)(param_1 + 0x74) <= *(float *)(param_1 + 0x2c)) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x74);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x70) = 1;
      }
    }
    else if (bVar1 == 4) {
      FUN_08804000(param_1);
      if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x74)) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x74);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x70) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0x41200000;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      *(undefined2 *)(param_1 + 0x316) = 0;
    }
  }
  return;
}

