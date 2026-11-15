// FUN_088e9cc0 @ 088e9cc0 (size 368)

void FUN_088e9cc0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  float fVar3;
  
  if (*(byte *)(param_1 + 0x27) != 0) {
    if (1 < *(byte *)(param_1 + 0x27)) {
      return;
    }
    fVar3 = *(float *)(param_1 + 0x10);
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0x59 < uVar2) {
      FUN_088e6900(param_1,0);
      return;
    }
    FUN_08804000(param_1);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    return;
  }
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  if (*(char *)(param_1 + 0xdb) != '\0') {
    fVar3 = (1950.0 - *(float *)(param_1 + 0x2c)) / 90.0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(float *)(param_1 + 0x44) = fVar3;
    if (0.0 <= fVar3) {
      FUN_0880701c(param_1,0x11,0,0);
      uVar1 = *(ushort *)(param_1 + 0x14e);
      goto LAB_088e9d88;
    }
    FUN_0880701c(param_1,0x10,0,0);
  }
  uVar1 = *(ushort *)(param_1 + 0x14e);
LAB_088e9d88:
  if ((uVar1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

