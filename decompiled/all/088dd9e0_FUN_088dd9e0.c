// FUN_088dd9e0 @ 088dd9e0 (size 392)

void FUN_088dd9e0(int param_1)

{
  int iVar1;
  float fVar2;
  
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  fVar2 = *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x2c);
  *(float *)(param_1 + 0xa4) = fVar2;
  *(undefined2 *)(param_1 + 0x88) = 0x16c;
  if ((*(ushort *)(param_1 + 0x82) & 1) != 0) {
    iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 0x30;
    if (*(float *)(&DAT_089b413c + iVar1) - 65.0 <= fVar2) {
      *(undefined2 *)(param_1 + 0x9e) = 1;
    }
    else if (fVar2 <= *(float *)(&DAT_089b4148 + iVar1) + 65.0) {
      *(undefined2 *)(param_1 + 0x9e) = 0;
    }
    else if (fVar2 <= *(float *)(DAT_08a27a00 + 0x30)) {
      *(undefined2 *)(param_1 + 0x9e) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x9e) = 1;
    }
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    return;
  }
  if ((*(ushort *)(param_1 + 0x82) & 2) == 0) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined2 *)(param_1 + 0x9e) = 2;
      return;
    }
    *(undefined2 *)(param_1 + 0x9e) = 3;
    return;
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 0x30;
  if (*(float *)(&DAT_089b413c + iVar1) - 65.0 <= fVar2) {
    *(undefined2 *)(param_1 + 0x9e) = 1;
  }
  else if (fVar2 <= *(float *)(&DAT_089b4148 + iVar1) + 65.0) {
    *(undefined2 *)(param_1 + 0x9e) = 0;
  }
  else if (fVar2 <= *(float *)(DAT_08a27a00 + 0x30)) {
    *(undefined2 *)(param_1 + 0x9e) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x9e) = 1;
  }
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  return;
}

