// FUN_08874354 @ 08874354 (size 340)

void FUN_08874354(int param_1)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_0880701c(param_1,1,0,0x10);
    *(undefined1 *)(param_1 + 0x31c) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  uVar1 = *(ushort *)(param_1 + 0x62);
  if (uVar1 != 0) {
    if (uVar1 < 0x8000) {
      *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 - DAT_089ef680 * 512.0);
      if (0x7fff < *(ushort *)(param_1 + 0x62)) {
        *(undefined2 *)(param_1 + 0x62) = 0;
      }
    }
    else {
      *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 + DAT_089ef680 * 512.0);
      if (*(ushort *)(param_1 + 0x62) < 0x8000) {
        *(undefined2 *)(param_1 + 0x62) = 0;
      }
    }
  }
  fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar2 = (int)fVar3 == 0;
  }
  else {
    bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_0880701c(param_1,2,1,0x10);
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

