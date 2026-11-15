// FUN_0897d31c @ 0897d31c (size 212)

void FUN_0897d31c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x2c00) = 0;
  FUN_08926788(param_1 + 0x2c10);
  FUN_0897d6ac(param_1,0x404040);
  iVar5 = param_1 + 0x1c8;
  iVar4 = param_1 + 0x164;
  iVar3 = param_1 + 0x1b4;
  iVar2 = param_1 + 0x15e4;
  iVar1 = param_1 + 0x1e4;
  iVar6 = 0;
  param_1 = param_1 + 0x11e4;
  do {
    FUN_0895ce04(iVar5,iVar4,iVar3,5);
    FUN_0895ce04(iVar2,iVar1,param_1,0x100);
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x1600;
    iVar4 = iVar4 + 0x1600;
    iVar3 = iVar3 + 0x1600;
    iVar2 = iVar2 + 0x1600;
    iVar1 = iVar1 + 0x1600;
    param_1 = param_1 + 0x1600;
  } while (iVar6 < 2);
  return;
}

