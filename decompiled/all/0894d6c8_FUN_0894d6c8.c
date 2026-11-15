// FUN_0894d6c8 @ 0894d6c8 (size 224)

void FUN_0894d6c8(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if ((&DAT_089bc32e)[*(byte *)(param_1 + 0x6b)] == '\x01') {
    fVar2 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x70);
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) + fVar2;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + fVar2;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  }
  FUN_088073cc(param_1);
  fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

