// FUN_088e699c @ 088e699c (size 156)

void FUN_088e699c(int param_1)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_1 + 0x25) = 5;
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xbeaaaaab;
    FUN_0880701c(param_1,0x10,0,0);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3eaaaaab;
    FUN_0880701c(param_1,0x11,0,0);
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

