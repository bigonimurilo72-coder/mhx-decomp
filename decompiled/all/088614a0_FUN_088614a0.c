// FUN_088614a0 @ 088614a0 (size 276)

void FUN_088614a0(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_0880701c(param_1,0xc,0,0x10);
      FUN_08804544(param_1,0x10035);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) &&
          (*(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1,
          *(char *)(param_1 + 0x27) == '\0')) {
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

