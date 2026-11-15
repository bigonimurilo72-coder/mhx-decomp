// FUN_088b9398 @ 088b9398 (size 204)

void FUN_088b9398(int param_1)

{
  ushort uVar1;
  
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088b9c74(param_1,1);
    uVar1 = *(ushort *)(param_1 + 0x314);
  }
  else {
    FUN_088b9c74(param_1,0);
    uVar1 = *(ushort *)(param_1 + 0x314);
  }
  if (DAT_08a27852 == '\0') {
    if (0x10 < uVar1) {
      *(undefined4 *)(param_1 + 0x10) = 0x42340000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    }
  }
  else if (0x10 < uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0x41700000;
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

