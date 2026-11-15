// FUN_088bf05c @ 088bf05c (size 188)

void FUN_088bf05c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar1 = uVar1 % 3;
  if (uVar1 == 0) {
    FUN_08804544(param_1,0x300b7);
    *(undefined1 *)(param_1 + 0x7e) = 0;
  }
  else if (uVar1 < 2) {
    FUN_08804544(param_1,0x300b8);
    *(undefined1 *)(param_1 + 0x7e) = 0;
  }
  else if (uVar1 < 3) {
    FUN_08804544(param_1,0x300b9);
    *(undefined1 *)(param_1 + 0x7e) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x7e) = 0;
  }
  FUN_088bfbc4(param_1,6);
  *(undefined1 *)(param_1 + 0x25) = 0xe;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

