// FUN_088e3890 @ 088e3890 (size 96)

void FUN_088e3890(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x314);
  if (0x2f < uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0x43160000;
    return;
  }
  if (0x1f < uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
    return;
  }
  if (0xf < uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  return;
}

