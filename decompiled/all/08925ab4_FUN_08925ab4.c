// FUN_08925ab4 @ 08925ab4 (size 52)

void FUN_08925ab4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x9080000;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) ^ 1;
  if (*(char *)(param_1 + 6) != '\0') {
    uVar1 = 0x9000000;
  }
  *(undefined4 *)(param_1 + 0x5ca0) = uVar1;
  uVar1 = 0x9100000;
  if (*(char *)(param_1 + 6) != '\0') {
    uVar1 = 0x9080000;
  }
  *(undefined4 *)(param_1 + 0x5ca4) = uVar1;
  return;
}

