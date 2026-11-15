// FUN_088cdb70 @ 088cdb70 (size 96)

void FUN_088cdb70(int param_1)

{
  if ((*(char *)(param_1 + 0x31e) != '\0') &&
     (*(float *)(param_1 + 0x90) - 50.0 < *(float *)(param_1 + 0x2c))) {
    *(float *)(param_1 + 0xa0) =
         *(float *)(param_1 + 0x90) -
         (float)(int)(0x40 - (uint)*(ushort *)(param_1 + 0x314)) * 0.78125;
  }
  return;
}

