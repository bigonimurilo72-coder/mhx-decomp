// FUN_08854c60 @ 08854c60 (size 376)

void FUN_08854c60(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined1 auStack_20 [12];
  
  FUN_088073cc();
  fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  fVar3 = (float)(0x1e - iVar2);
  if (0x1e - iVar2 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * 0.4 + 1.0;
  **(float **)(param_1 + 0xcc) = fVar3;
  FUN_08926514(*(undefined4 *)(param_1 + 0x98),*(undefined2 *)(param_1 + 0x66),auStack_20);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(fVar3 * 1.5,0,0,0,param_1,param_1 + 0x2c4,auStack_20);
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x1d < uVar1) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

