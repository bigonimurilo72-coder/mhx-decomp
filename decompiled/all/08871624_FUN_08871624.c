// FUN_08871624 @ 08871624 (size 280)

void FUN_08871624(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  
  uVar3 = 0x3fc00000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3fc00000;
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    uVar3 = 0xbfc00000;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  FUN_0887103c(param_1);
  FUN_08871134(param_1);
  iVar1 = FUN_08871984(param_1,1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  else if (((*(short *)(param_1 + 0x66) == 0x4000) &&
           (*(float *)(param_1 + 0x80) < *(float *)(param_1 + 0x2c))) ||
          ((*(short *)(param_1 + 0x66) == -0x4000 &&
           (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x80))))) {
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  else {
    uVar2 = FUN_088058ac(param_1);
    if (uVar2 == *(ushort *)(param_1 + 0x66)) {
      if (*(ushort *)(param_1 + 0x66) == 0x4000) {
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c) + 10.0;
      }
      else {
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - 10.0;
      }
      *(float *)(param_1 + 0x80) = fVar4;
    }
  }
  return;
}

