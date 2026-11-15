// FUN_088f55fc @ 088f55fc (size 56)

undefined4 FUN_088f55fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) &&
     (*(short *)(iVar1 + 0x314) != 0)) {
    return 1;
  }
  return 0;
}

