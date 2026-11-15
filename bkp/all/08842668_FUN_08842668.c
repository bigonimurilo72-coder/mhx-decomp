// FUN_08842668 @ 08842668 (size 96)

void FUN_08842668(int param_1)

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

