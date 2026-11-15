// FUN_08844c38 @ 08844c38 (size 228)

void FUN_08844c38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    iVar1 = (int)fVar3;
  }
  else {
    iVar1 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar1 == 0) {
    FUN_08804060(param_1);
  }
  else {
    *(float *)(param_1 + 0x10) = fVar3 - DAT_089ef680;
  }
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar1 = FUN_08844e14(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_08844ebc(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

