// FUN_08935e28 @ 08935e28 (size 92)

void FUN_08935e28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,*(undefined1 *)(param_1 + 0x6b));
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

