// FUN_08872f6c @ 08872f6c (size 72)

void FUN_08872f6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_08873388();
  FUN_08807100(param_1);
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  *(bool *)(param_1 + 0x6c) = iVar1 == 0;
  return;
}

