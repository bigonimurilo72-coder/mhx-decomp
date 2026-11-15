// FUN_088bf93c @ 088bf93c (size 100)

undefined4 FUN_088bf93c(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x314);
  iVar2 = (uint)*(ushort *)(param_1 + 0x7c) - (uint)uVar1;
  if (iVar2 < 0) {
    iVar2 = (uint)uVar1 - (uint)*(ushort *)(param_1 + 0x7c);
  }
  if (3 < iVar2) {
    *(ushort *)(param_1 + 0x7c) = uVar1;
    iVar2 = *(int *)(param_1 + 0xa8);
    if (((iVar2 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8))) &&
       (*(char *)(iVar2 + 0x82) == '\0')) {
      return 1;
    }
  }
  return 0;
}

