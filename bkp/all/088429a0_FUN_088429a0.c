// FUN_088429a0 @ 088429a0 (size 96)

void FUN_088429a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_08804000();
  FUN_08804020(param_1);
  iVar1 = FUN_0880bd48(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

