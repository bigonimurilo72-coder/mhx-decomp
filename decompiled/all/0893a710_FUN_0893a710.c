// FUN_0893a710 @ 0893a710 (size 268)

void FUN_0893a710(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(param_1,0x10048);
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

