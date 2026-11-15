// FUN_0884ef54 @ 0884ef54 (size 244)

void FUN_0884ef54(int param_1)

{
  uint uVar1;
  float fVar2;
  
  FUN_08804060();
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (((*(ushort *)(param_1 + 0x14e) & 2) != 0) && (*(float *)(param_1 + 0x48) < 0.0)) {
    *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
  }
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
  }
  fVar2 = *(float *)(param_1 + 0x14) + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0xb < uVar1) {
    FUN_0884f080(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

