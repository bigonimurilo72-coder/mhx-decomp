// FUN_0884c2e4 @ 0884c2e4 (size 644)

void FUN_0884c2e4(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float local_40;
  float local_3c;
  undefined4 local_38;
  
  *(float *)(param_1 + 0x30) = *(float *)(DAT_08a27a00 + 0x30) + 16.0;
  if (*(char *)(param_1 + 0x25) == '\0') {
    uVar2 = 0;
    do {
      FUN_08804000(param_1);
      FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
      if (*(short *)(param_1 + 0x14e) != 0) {
        uVar2 = 5;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
    local_40 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    local_3c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
    local_38 = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_40 = local_40 - 4.0;
      FUN_0880dc3c(0x40600000,0x40800000,0,0,param_1,param_1 + 0x2c4,&local_40);
      fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    else {
      local_40 = local_40 + 4.0;
      FUN_0880dc3c(0x40600000,0xc0800000,0,0,param_1,param_1 + 0x2c4,&local_40);
      fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if ((2 < uVar2) || (*(short *)(param_1 + 0x14e) != 0)) {
      iVar1 = *(int *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x25) = 1;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0xa0))) {
        *(undefined4 *)(iVar1 + 0xac) = 0;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x44) = 0xc1a00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x41a00000;
    }
    FUN_08804000(param_1);
    fVar3 = (float)FUN_08996708(*(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c));
    if (fVar3 < 20.0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  return;
}

