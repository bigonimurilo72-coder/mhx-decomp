// FUN_088f53ac @ 088f53ac (size 136)

short FUN_088f53ac(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  iVar1 = FUN_088f55fc();
  if (iVar1 != 0) {
    sVar2 = *(short *)(*(int *)(param_1 + 0x70) + 0x314);
  }
  iVar1 = FUN_088f5634(param_1);
  if (iVar1 != 0) {
    sVar2 = sVar2 + *(short *)(*(int *)(param_1 + 0x78) + 0x314);
  }
  iVar1 = FUN_088f566c(param_1);
  if (iVar1 != 0) {
    sVar2 = sVar2 + *(short *)(*(int *)(param_1 + 0x80) + 0x314);
  }
  return sVar2;
}

