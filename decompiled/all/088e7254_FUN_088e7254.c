// FUN_088e7254 @ 088e7254 (size 140)

void FUN_088e7254(int param_1)

{
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    FUN_088e74a4(param_1);
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 1.0;
    return;
  }
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    FUN_088e743c(param_1);
    return;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  return;
}

