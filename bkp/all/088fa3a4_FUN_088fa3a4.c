// FUN_088fa3a4 @ 088fa3a4 (size 596)

undefined4 FUN_088fa3a4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    return 0;
  }
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 % 10 != 0) goto LAB_088fa574;
  local_30 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
  local_2c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
  local_28 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
  FUN_0894d068(0xb0,&local_30,0);
  local_24 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  local_20 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
  local_1c = *(undefined4 *)(DAT_08a27a00 + 0x34);
  uVar3 = FUN_08805448(&local_30,&local_24);
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    iVar1 = (int)fVar4;
  }
  else {
    iVar1 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar1 != 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x7e);
    iVar1 = (int)((uVar3 - uVar2) * 0x10000) >> 0x10;
    if (iVar1 < 0) {
      if (iVar1 < -0xe38) {
        uVar2 = uVar2 - 0xe38;
LAB_088fa54c:
        uVar3 = uVar2 & 0xffff;
      }
    }
    else if (0xe38 < iVar1) {
      uVar2 = uVar2 + 0xe38;
      goto LAB_088fa54c;
    }
  }
  FUN_088f61c4(0x40000000,param_1,5,&local_30,uVar3);
  *(short *)(param_1 + 0x7e) = (short)uVar3;
  fVar4 = *(float *)(param_1 + 0x10);
LAB_088fa574:
  fVar4 = fVar4 + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 0x3c) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}

