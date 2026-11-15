// FUN_0891740c @ 0891740c (size 100)

void FUN_0891740c(undefined4 param_1,short param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 0x10000000;
  if (param_4 != 0) {
    iVar1 = 0x10000000 / param_4;
  }
  if (param_2 == 0) {
    FUN_089193a4(param_3,0x7f,iVar1);
    return;
  }
  if (param_2 == 1) {
    FUN_089193a4(param_3,0,iVar1);
  }
  return;
}

