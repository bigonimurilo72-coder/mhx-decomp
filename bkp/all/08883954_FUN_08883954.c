// FUN_08883954 @ 08883954 (size 408)

void FUN_08883954(int param_1)

{
  short sVar1;
  ushort uVar2;
  float fVar3;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    sVar1 = *(short *)(param_1 + 0x8c);
    *(short *)(param_1 + 0x62) =
         (short)(int)((float)*(ushort *)(param_1 + 0x62) +
                     (float)*(ushort *)(param_1 + 0x8e) * DAT_089ef680);
    uVar2 = *(short *)(param_1 + 0x62) + 0x4000;
    if ((*(ushort *)(param_1 + 0x8e) & 0x8000) == 0) {
      if ((ushort)(sVar1 + 0x4000U) <= uVar2) {
        *(short *)(param_1 + 0x62) = sVar1;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else if (uVar2 <= (ushort)(sVar1 + 0x4000U)) {
      *(short *)(param_1 + 0x62) = sVar1;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_08804000(param_1);
    fVar3 = *(float *)(param_1 + 0x2c);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      if (*(float *)(param_1 + 0x84) <= fVar3) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x84);
        FUN_08883af4(param_1);
        return;
      }
      if (*(float *)(param_1 + 0x88) <= fVar3) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x88);
        FUN_08883af4(param_1);
        return;
      }
    }
    else {
      if (fVar3 <= *(float *)(param_1 + 0x80)) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x80);
        FUN_08883af4(param_1);
        return;
      }
      if (fVar3 <= *(float *)(param_1 + 0x88)) {
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x88);
        FUN_08883af4(param_1);
      }
    }
  }
  return;
}

