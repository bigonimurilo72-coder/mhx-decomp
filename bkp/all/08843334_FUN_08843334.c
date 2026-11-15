// FUN_08843334 @ 08843334 (size 92)

void FUN_08843334(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_08843738();
  FUN_088434ac(param_1);
  FUN_08807100(param_1);
  *(undefined2 *)(param_1 + 100) = *(undefined2 *)(param_1 + 0x78);
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

