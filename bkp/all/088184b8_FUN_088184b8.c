// FUN_088184b8 @ 088184b8 (size 40)

void FUN_088184b8(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  param_1 = param_1 + 0x30000;
  do {
    *(undefined4 *)(param_1 + 0x47d8) = 0;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x40);
  return;
}

