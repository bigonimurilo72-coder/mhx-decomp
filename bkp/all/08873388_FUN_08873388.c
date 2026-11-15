// FUN_08873388 @ 08873388 (size 456)

void FUN_08873388(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0xb < uVar3) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar5 = 0xc0800000;
      }
      else {
        uVar5 = 0x40800000;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar5;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (*(int *)(param_1 + 0x80) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x71) = 1;
    }
    FUN_08804000(param_1);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x74)) {
        *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
        FUN_08804544(param_1,0x10043);
      }
    }
    else if (*(float *)(param_1 + 0x74) <= *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      FUN_08804544(param_1,0x10043);
    }
  }
  else if (bVar1 < 3) {
    if (*(int *)(param_1 + 0x80) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x71) = 1;
    }
    FUN_08804020(param_1);
    uVar5 = FUN_088044dc(param_1);
    iVar2 = FUN_088041e8(uVar5,param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

