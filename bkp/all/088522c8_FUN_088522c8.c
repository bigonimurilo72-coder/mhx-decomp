// FUN_088522c8 @ 088522c8 (size 360)

void FUN_088522c8(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  FUN_088073cc();
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((9 < uVar3) || (iVar2 = FUN_0880bd48(param_1), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x34);
      FUN_08852578(param_1);
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  else {
    fVar4 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  return;
}

