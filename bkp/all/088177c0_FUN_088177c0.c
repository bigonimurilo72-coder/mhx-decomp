// FUN_088177c0 @ 088177c0 (size 236)

void FUN_088177c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x204) = param_1 + 0x938;
  iVar1 = param_1 + 0x230;
  *(int *)(param_1 + 0x218) = param_1 + 0x1f04;
  FUN_0880435c(iVar1,0);
  iVar2 = param_1 + 0x2e4;
  FUN_08804364(iVar1,iVar2);
  FUN_0880435c(iVar2,iVar1);
  FUN_08804364(iVar2,0);
  uVar3 = 1;
  iVar2 = param_1 + 0x938;
  iVar1 = param_1 + 0x9ec;
  do {
    FUN_08804364(iVar2,iVar1);
    FUN_0880435c(iVar1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 0;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0xb4;
    iVar1 = iVar1 + 0xb4;
  } while (uVar3 < 0x20);
  *(undefined4 *)(param_1 + 0x1f0c) = 0;
  FUN_0880435c(param_1 + 0x938,0);
  FUN_08804364(param_1 + 0x1f04,0);
  return;
}

