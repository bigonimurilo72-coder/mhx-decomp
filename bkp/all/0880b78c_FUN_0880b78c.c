// FUN_0880b78c @ 0880b78c (size 84)

void FUN_0880b78c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *(ushort *)(param_1 + 0x324) =
       *(ushort *)(param_1 + 0x324) & 0xff87 | (ushort)((param_2 & 0xf) << 3);
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x36c);
  uVar3 = 1;
  do {
    if ((param_2 & 0xff & uVar3) != 0) {
      iVar1 = iVar1 + -2;
    }
    uVar2 = uVar2 + 1;
    uVar3 = 1 << (uVar2 & 0x1f);
  } while ((int)uVar2 < 4);
  *(int *)(param_1 + 0x36c) = iVar1;
  return;
}

