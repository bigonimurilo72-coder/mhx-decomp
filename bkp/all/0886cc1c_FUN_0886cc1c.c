// FUN_0886cc1c @ 0886cc1c (size 276)

void FUN_0886cc1c(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x25) != 0) {
    if (*(byte *)(param_1 + 0x25) < 2) {
      iVar1 = *(int *)(param_1 + 0x78) + -1;
      *(int *)(param_1 + 0x78) = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
      fVar2 = (float)*(int *)(param_1 + 0x78);
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + (DAT_08a27880 - DAT_08a2788c);
      if (*(int *)(param_1 + 0x78) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iVar1 = *(int *)(param_1 + 0xc4);
      *(float *)(*(int *)(param_1 + 0xc4) + 0xe4) = fVar2 * 0.1;
      *(float *)(iVar1 + 0xe0) = fVar2 * 0.1;
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    if (1 < *(byte *)(iVar1 + 0x24)) {
      *(undefined4 *)(param_1 + 0x78) = 10;
      *(undefined1 *)(param_1 + 0x25) = 1;
      return;
    }
    FUN_0886c934();
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

