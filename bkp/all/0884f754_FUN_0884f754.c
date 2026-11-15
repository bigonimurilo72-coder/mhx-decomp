// FUN_0884f754 @ 0884f754 (size 376)

void FUN_0884f754(int param_1)

{
  uint uVar1;
  float fVar2;
  
  FUN_088041b4();
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (((*(ushort *)(param_1 + 0x14e) & 2) != 0) && (*(float *)(param_1 + 0x48) < 0.0)) {
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * -0.9;
  }
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * -0.8;
  }
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < 10) {
    fVar2 = *(float *)(param_1 + 0x14);
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0884f904(param_1);
    fVar2 = *(float *)(param_1 + 0x14);
  }
  fVar2 = fVar2 + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (99 < uVar1) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

