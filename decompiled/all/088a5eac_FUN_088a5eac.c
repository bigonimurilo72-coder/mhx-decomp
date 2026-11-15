// FUN_088a5eac @ 088a5eac (size 304)

void FUN_088a5eac(int param_1,short param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  iVar1 = DAT_089f2290 * 0x1600;
  fVar3 = *(float *)(&DAT_089ef6c8 + iVar1);
  fVar4 = *(float *)(&DAT_089ef710 + iVar1);
  fVar2 = *(float *)(&DAT_089ef6c0 + iVar1);
  if (param_2 == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xbfc00000;
    *(undefined4 *)(param_1 + 0x50) = 0xbcf5c28f;
    *(float *)(param_1 + 0x2c) = (-fVar3 / fVar4 - fVar2) + 20.0;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3fc00000;
    *(undefined4 *)(param_1 + 0x50) = 0x3cf5c28f;
    *(float *)(param_1 + 0x2c) = (-fVar2 - -fVar3 / fVar4) - 20.0;
  }
  *(short *)(param_1 + 0x66) = param_2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa8) + 10.0;
  if (DAT_08a27852 == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x42340000;
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  *(undefined1 *)(param_1 + 0x25) = 6;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

