// FUN_088179a4 @ 088179a4 (size 256)

void FUN_088179a4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x20c) = param_1 + 0xbfc0;
  iVar1 = param_1 + 0x500;
  *(int *)(param_1 + 0x220) = param_1 + 0x19c40;
  FUN_0880435c(iVar1,0);
  iVar2 = param_1 + 0x5b4;
  FUN_08804364(iVar1,iVar2);
  FUN_0880435c(iVar2,iVar1);
  FUN_08804364(iVar2,0);
  iVar2 = param_1 + 0xbfc0;
  uVar3 = 1;
  iVar1 = param_1 + 0xc340;
  do {
    FUN_08804364(iVar2,iVar1);
    FUN_0880435c(iVar1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 0;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x380;
    iVar1 = iVar1 + 0x380;
  } while (uVar3 < 0x40);
  *(undefined4 *)(param_1 + 0x19c48) = 0;
  FUN_0880435c(param_1 + 0xbfc0,0);
  FUN_08804364(param_1 + 0x19c40,0);
  return;
}

