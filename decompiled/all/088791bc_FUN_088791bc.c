// FUN_088791bc @ 088791bc (size 280)

void FUN_088791bc(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0x3fe00000;
    *(undefined1 *)(param_1 + 0x26) = 1;
    return;
  }
  if (*(byte *)(param_1 + 0x26) < 2) {
    fVar1 = 0.05;
    fVar2 = *(float *)(param_1 + 0x80);
    if (0.05 < *(float *)(param_1 + 0x48)) {
      fVar1 = *(float *)(param_1 + 0x48) - DAT_089ef680 * 0.06;
    }
    *(float *)(param_1 + 0x48) = fVar1;
    if (fVar2 * 0.5 <= *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x94) = 1;
      fVar2 = *(float *)(param_1 + 0x80);
    }
    if (fVar2 <= *(float *)(param_1 + 0x30)) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(float *)(param_1 + 0x30) = fVar2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      *(undefined1 *)(param_1 + 0xe4) = 5;
      if (*(int *)(param_1 + 0x90) != 0) {
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        return;
      }
      FUN_0880701c(param_1,0,0,0x10);
    }
  }
  return;
}

