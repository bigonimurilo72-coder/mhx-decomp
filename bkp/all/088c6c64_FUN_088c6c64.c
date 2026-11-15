// FUN_088c6c64 @ 088c6c64 (size 152)

void FUN_088c6c64(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f733333;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf733333;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_088c76a8(param_1,4);
  *(undefined1 *)(param_1 + 0x25) = 9;
  iVar1 = FUN_088c745c(param_1);
  if (iVar1 == 1) {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 2;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

