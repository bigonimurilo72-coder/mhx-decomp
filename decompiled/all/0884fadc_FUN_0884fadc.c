// FUN_0884fadc @ 0884fadc (size 236)

void FUN_0884fadc(int param_1)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar2) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  FUN_088073cc(param_1);
  fVar3 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar3 < 2.1474836e+09) {
    bVar1 = (int)fVar3 == 0;
  }
  else {
    bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

