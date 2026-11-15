// FUN_08963a14 @ 08963a14 (size 88)

void FUN_08963a14(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(ushort *)(param_1 + 0x68) - 1;
  do {
    FUN_089639c8(param_1,iVar1,param_2);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

