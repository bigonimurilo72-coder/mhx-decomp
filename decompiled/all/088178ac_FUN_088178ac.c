// FUN_088178ac @ 088178ac (size 248)

void FUN_088178ac(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x208) = param_1 + 0x1fc0;
  iVar1 = param_1 + 0x398;
  *(int *)(param_1 + 0x21c) = param_1 + 0xbe80;
  FUN_0880435c(iVar1,0);
  iVar2 = param_1 + 0x44c;
  FUN_08804364(iVar1,iVar2);
  FUN_0880435c(iVar2,iVar1);
  FUN_08804364(iVar2,0);
  uVar3 = 1;
  iVar2 = param_1 + 0x1fc0;
  iVar1 = param_1 + 0x2100;
  do {
    FUN_08804364(iVar2,iVar1);
    FUN_0880435c(iVar1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 0;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x140;
    iVar1 = iVar1 + 0x140;
  } while (uVar3 < 0x80);
  *(undefined4 *)(param_1 + 0xbe88) = 0;
  FUN_0880435c(param_1 + 0x1fc0,0);
  FUN_08804364(param_1 + 0xbe80,0);
  return;
}

