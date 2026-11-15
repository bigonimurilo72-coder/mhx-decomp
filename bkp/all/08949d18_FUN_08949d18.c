// FUN_08949d18 @ 08949d18 (size 512)

void FUN_08949d18(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0;
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    FUN_08804544(param_1,0x1003c);
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    local_20 = *(float *)(param_1 + 0x2c) + 70.0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    local_1c = *(float *)(param_1 + 0x30) - 12.5;
    local_18 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x70) = 0;
    uVar2 = FUN_0894e6a0(param_1,0x79,&local_20,0,0);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined4 *)(param_1 + 0x350) = 0x42c80000;
      FUN_08804544(param_1,0x10020);
      iVar3 = *(int *)(param_1 + 0x70);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
    }
  }
  return;
}

