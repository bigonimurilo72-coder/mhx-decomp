// FUN_08861388 @ 08861388 (size 112)

void FUN_08861388(int param_1)

{
  int iVar1;
  
  FUN_08952de8(0,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  FUN_08946f10(param_1 + 0x2c,3);
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x78) == *(int *)(iVar1 + 8))) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

