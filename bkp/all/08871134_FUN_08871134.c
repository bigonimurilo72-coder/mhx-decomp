// FUN_08871134 @ 08871134 (size 208)

void FUN_08871134(int param_1)

{
  int iVar1;
  float fVar2;
  
  FUN_08804000();
  FUN_0880e200(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x14);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(float *)(param_1 + 0x2c) =
         *(float *)(param_1 + 0x2c) + -(*(float *)(param_1 + 0x44) * DAT_089ef680);
  }
  if (fVar2 < 2.1474836e+09) {
    iVar1 = (int)fVar2;
  }
  else {
    iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
  }
  *(float *)(param_1 + 0x14) = fVar2 + DAT_089ef680;
  if (iVar1 == 3) {
    FUN_08804544(param_1,0x1003e);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

