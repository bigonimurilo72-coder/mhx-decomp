// FUN_0888dea4 @ 0888dea4 (size 184)

void FUN_0888dea4(int param_1)

{
  short sVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    FUN_0880701c(param_1,0x14,1,0x10);
    FUN_08804544(param_1,0x3007a);
    *(undefined2 *)(param_1 + 0x74) = 0xf;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    sVar1 = *(short *)(param_1 + 0x74) + -1;
    *(short *)(param_1 + 0x74) = sVar1;
    if (sVar1 == 0) {
      FUN_08804544(param_1,0x30084);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

