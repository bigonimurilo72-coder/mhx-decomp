// FUN_08859794 @ 08859794 (size 228)

void FUN_08859794(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,2,1,0x10);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  fVar2 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 5;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x7ffffffb;
  }
  if (bVar1) {
    FUN_08804544(param_1,0x10022);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_08807100(param_1);
  return;
}

