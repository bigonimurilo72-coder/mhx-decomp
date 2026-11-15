// FUN_0886b7e8 @ 0886b7e8 (size 132)

void FUN_0886b7e8(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x11;
  if (*(byte *)(param_1 + 0x6b) < 2) {
    *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6b) + 2;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar1 = FUN_08806918(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

