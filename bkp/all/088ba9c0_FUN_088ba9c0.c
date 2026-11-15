// FUN_088ba9c0 @ 088ba9c0 (size 240)

void FUN_088ba9c0(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(param_1,0x30095);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  FUN_08804000(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x70) - 240.0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

