// FUN_08858d58 @ 08858d58 (size 260)

void FUN_08858d58(int param_1)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_088073cc();
  fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  uVar4 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

