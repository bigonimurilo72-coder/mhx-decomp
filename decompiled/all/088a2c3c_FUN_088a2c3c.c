// FUN_088a2c3c @ 088a2c3c (size 196)

void FUN_088a2c3c(int param_1)

{
  undefined2 uVar1;
  
  if (*(char *)(param_1 + 0xdb) == '\0') {
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 682.0);
    return;
  }
  if (*(char *)(param_1 + 0x27) == '\0') {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar1;
  if (*(char *)(param_1 + 0x78) == '\0') {
    if (*(char *)(param_1 + 0x72) != '\0') {
      FUN_088a4dd0(param_1,0);
      return;
    }
    FUN_088a4a2c(param_1,0);
    return;
  }
  FUN_088a3438();
  return;
}

