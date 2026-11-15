// FUN_0894c328 @ 0894c328 (size 72)

void FUN_0894c328(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -0x80;
  uVar2 = FUN_088044dc();
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

