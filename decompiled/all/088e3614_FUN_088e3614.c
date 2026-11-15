// FUN_088e3614 @ 088e3614 (size 100)

void FUN_088e3614(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_088e36d0();
  if (iVar1 != 0) {
    FUN_088e3890(param_1);
    if (*(ushort *)(param_1 + 0x314) < 0x20) {
      *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  FUN_088e5bc0(param_1);
  return;
}

