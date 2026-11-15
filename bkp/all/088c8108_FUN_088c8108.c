// FUN_088c8108 @ 088c8108 (size 356)

void FUN_088c8108(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804000(param_1);
    if (*(char *)(param_1 + 0x70) != '\0') {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar1 = (int)fVar4 == 0;
      }
      else {
        bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x10) = 0x40000000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  else {
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  uVar3 = FUN_088044dc(param_1);
  iVar2 = FUN_088041e8(uVar3,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

