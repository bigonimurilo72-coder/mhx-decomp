// FUN_08872cd8 @ 08872cd8 (size 72)

void FUN_08872cd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_088730f8();
  FUN_08807100(param_1);
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  *(bool *)(param_1 + 0x6c) = iVar1 == 0;
  return;
}

