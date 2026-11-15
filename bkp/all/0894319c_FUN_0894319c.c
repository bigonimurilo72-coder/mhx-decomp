// FUN_0894319c @ 0894319c (size 244)

void FUN_0894319c(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(short *)(param_1 + 0x82) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xbfc00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3fc00000;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_08804060(param_1);
  *(undefined1 *)(param_1 + 0x71) = 0;
  fVar2 = *(float *)(param_1 + 0x14) - DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    FUN_089432e0(param_1);
  }
  return;
}

