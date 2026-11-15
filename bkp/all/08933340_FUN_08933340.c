// FUN_08933340 @ 08933340 (size 60)

void FUN_08933340(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_088044dc();
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

