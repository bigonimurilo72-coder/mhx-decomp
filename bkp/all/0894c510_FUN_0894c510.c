// FUN_0894c510 @ 0894c510 (size 72)

void FUN_0894c510(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + -0xc0;
  uVar2 = FUN_088044dc();
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

