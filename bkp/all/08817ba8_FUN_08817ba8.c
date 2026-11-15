// FUN_08817ba8 @ 08817ba8 (size 260)

void FUN_08817ba8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x214) = param_1 + 0x277c0;
  iVar1 = param_1 + 2000;
  *(int *)(param_1 + 0x228) = param_1 + 0x34480;
  FUN_0880435c(iVar1,0);
  iVar2 = param_1 + 0x884;
  FUN_08804364(iVar1,iVar2);
  FUN_0880435c(iVar2,iVar1);
  FUN_08804364(iVar2,0);
  iVar2 = param_1 + 0x277c0;
  uVar3 = 1;
  iVar1 = param_1 + 0x27b00;
  do {
    FUN_08804364(iVar2,iVar1);
    FUN_0880435c(iVar1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 0;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x340;
    iVar1 = iVar1 + 0x340;
  } while (uVar3 < 0x40);
  *(undefined4 *)(param_1 + 0x34488) = 0;
  FUN_0880435c(param_1 + 0x277c0,0);
  FUN_08804364(param_1 + 0x34480,0);
  return;
}

