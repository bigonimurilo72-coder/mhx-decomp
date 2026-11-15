// FUN_088f5f70 @ 088f5f70 (size 448)

undefined4 FUN_088f5f70(int param_1)

{
  int iVar1;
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
    FUN_0894d068(0xaf,&local_30,0);
    local_24 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    local_20 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
    local_1c = *(undefined4 *)(DAT_08a27a00 + 0x34);
    iVar1 = FUN_08805448(&local_30,&local_24);
    FUN_088f61c4(0x3f800000,param_1,6,&local_30,iVar1);
    FUN_088f61c4(0x3f800000,param_1,6,&local_30,iVar1 + 0x1555U & 0xffff);
    FUN_088f61c4(0x3f800000,param_1,6,&local_30,iVar1 - 0x1555U & 0xffff);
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
    if (0x3c < uVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  }
  return 0;
}

