// FUN_088654e4 @ 088654e4 (size 320)

void FUN_088654e4(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(float *)(param_1 + 0x10) = (float)*(ushort *)(&DAT_089b1348 + (uVar2 & 3) * 2);
    FUN_0880701c(param_1,0,0,0x10);
  }
  uVar1 = *(ushort *)(param_1 + 0x66);
  uVar2 = FUN_088656ec(param_1);
  if (uVar1 == uVar2) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 == 0) {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if (uVar2 % 100 < 0x32) {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 3;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

