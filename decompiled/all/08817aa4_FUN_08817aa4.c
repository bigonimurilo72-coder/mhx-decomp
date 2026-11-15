// FUN_08817aa4 @ 08817aa4 (size 260)

void FUN_08817aa4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x210) = param_1 + 0x19fc0;
  iVar1 = param_1 + 0x668;
  *(int *)(param_1 + 0x224) = param_1 + 0x27460;
  FUN_0880435c(iVar1,0);
  iVar2 = param_1 + 0x71c;
  FUN_08804364(iVar1,iVar2);
  FUN_0880435c(iVar2,iVar1);
  FUN_08804364(iVar2,0);
  iVar2 = param_1 + 0x19fc0;
  uVar3 = 1;
  iVar1 = param_1 + 0x1a320;
  do {
    FUN_08804364(iVar2,iVar1);
    FUN_0880435c(iVar1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 0;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x360;
    iVar1 = iVar1 + 0x360;
  } while (uVar3 < 0x40);
  *(undefined4 *)(param_1 + 0x27468) = 0;
  FUN_0880435c(param_1 + 0x19fc0,0);
  FUN_08804364(param_1 + 0x27460,0);
  return;
}

