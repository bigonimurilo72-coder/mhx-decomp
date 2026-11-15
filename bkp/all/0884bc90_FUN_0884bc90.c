// FUN_0884bc90 @ 0884bc90 (size 644)

void FUN_0884bc90(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804000(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    local_24 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    local_20 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
    local_1c = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_24 = local_24 - 4.0;
      FUN_0880dc3c(0x40600000,0x40800000,0,param_1,param_1 + 0x2c4,&local_24);
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    else {
      local_24 = local_24 + 4.0;
      FUN_0880dc3c(0x40600000,0xc0800000,0,0,param_1,param_1 + 0x2c4,&local_24);
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    }
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((0x13 < uVar2) || (*(short *)(param_1 + 0x14e) != 0)) {
      iVar3 = *(int *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x25) = 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xa0))) {
        *(undefined4 *)(iVar3 + 0xac) = 0;
      }
      FUN_08804544(param_1,0x20052);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    local_30 = *(float *)(DAT_08a27a00 + 0x2c);
    local_28 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_2c = *(float *)(DAT_08a27a00 + 0x30) + 15.0;
    uVar1 = FUN_08805448(param_1 + 0x2c,&local_30);
    *(undefined2 *)(param_1 + 0x78) = uVar1;
    FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
    FUN_08804060(param_1);
    local_30 = *(float *)(param_1 + 0x2c) - local_30;
    local_2c = *(float *)(param_1 + 0x30) - local_2c;
    if (SQRT(local_30 * local_30 + local_2c * local_2c) < 8.0) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  return;
}

