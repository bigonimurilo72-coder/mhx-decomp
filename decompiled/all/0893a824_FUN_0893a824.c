// FUN_0893a824 @ 0893a824 (size 216)

void FUN_0893a824(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x11 < uVar1) {
    FUN_08804544(param_1,0x10048);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08804020(param_1);
  fVar2 = *(float *)(*(int *)(param_1 + 0x20) + 4);
  if (fVar2 <= *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) = fVar2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x43340000;
  }
  return;
}

