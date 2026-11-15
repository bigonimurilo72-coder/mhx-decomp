// FUN_088f5c98 @ 088f5c98 (size 364)

undefined4 FUN_088f5c98(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    local_30 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    local_2c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
    local_28 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
    FUN_0894d068(0xb0,&local_30,0);
    local_24 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    local_20 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
    local_1c = *(undefined4 *)(DAT_08a27a00 + 0x34);
    uVar1 = FUN_08805448(&local_30,&local_24);
    FUN_088f61c4(0x3f800000,param_1,5,&local_30,uVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  else {
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3b < uVar2) {
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  }
  return 0;
}

