// FUN_088dab68 @ 088dab68 (size 432)

void FUN_088dab68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined1 auStack_24 [12];
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 1;
    local_30 = *(undefined4 *)(param_1 + 0x2c);
    local_2c = *(undefined4 *)(param_1 + 0x30);
    local_28 = *(float *)(param_1 + 0x34) + 20.0;
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    FUN_08805928(auStack_24,param_1);
    FUN_08952f40(0x3f000000,auStack_24,5);
    FUN_08962ef0(*(undefined4 *)(param_1 + 0xc4),0,0);
    *(undefined4 *)(param_1 + 0x44) = 0x3fc00000;
    *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
    *(undefined4 *)(param_1 + 0x4c) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_08804040(param_1);
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + (short)(int)(DAT_089ef680 * 256.0);
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 256.0);
    *(short *)(param_1 + 100) = *(short *)(param_1 + 100) - (short)(int)(DAT_089ef680 * 8192.0);
    uVar2 = FUN_088044dc(param_1);
    iVar1 = FUN_088041e8(uVar2,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

