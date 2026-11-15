// FUN_08898624 @ 08898624 (size 64)

void FUN_08898624(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x74) != '\0') {
    if (*(char *)(param_1 + 0x72) != '\0') {
      *(undefined1 *)(param_1 + 0x31c) = 0;
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      return;
    }
    uVar1 = 0x40000000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar1 = 0xc0000000;
    }
  }
  *(undefined4 *)(param_1 + 0x2e0) = uVar1;
  return;
}

