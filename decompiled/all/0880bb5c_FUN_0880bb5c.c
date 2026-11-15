// FUN_0880bb5c @ 0880bb5c (size 132)

void FUN_0880bb5c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc4);
  if (iVar3 != 0) {
    uVar1 = FUN_0897e948(iVar3);
    uVar2 = 0;
    if (*(short *)(iVar3 + 0x68) != 0) {
      do {
        FUN_0897eabc(iVar3,uVar2,param_2,uVar1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(iVar3 + 0x68));
    }
  }
  return;
}

