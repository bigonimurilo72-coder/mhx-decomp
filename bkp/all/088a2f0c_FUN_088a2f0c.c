// FUN_088a2f0c @ 088a2f0c (size 168)

void FUN_088a2f0c(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(char *)(param_1 + 0x78) = *(char *)(param_1 + 0x78) + -1;
  }
  uVar1 = FUN_08922efc(&DAT_08a27878);
  if ((uVar1 & 0xf) < 8) {
    *(undefined1 *)(param_1 + 0x73) = 3;
  }
  else if ((uVar1 & 0xf) < 0xe) {
    *(undefined1 *)(param_1 + 0x73) = 5;
  }
  else {
    *(undefined1 *)(param_1 + 0x73) = 7;
  }
  *(undefined1 *)(param_1 + 0xe4) = 5;
  FUN_0880701c(param_1,0x1a,1,0x10);
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0x25) = 4;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

