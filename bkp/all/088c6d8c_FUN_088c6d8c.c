// FUN_088c6d8c @ 088c6d8c (size 136)

void FUN_088c6d8c(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f733333;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf733333;
  }
  iVar1 = FUN_088c745c(param_1);
  if (iVar1 == 1) {
    FUN_088c7a8c(param_1);
  }
  FUN_088c76a8(param_1,4);
  *(undefined1 *)(param_1 + 0x25) = 10;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

