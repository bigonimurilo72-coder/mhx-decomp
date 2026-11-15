// FUN_0887ab88 @ 0887ab88 (size 196)

void FUN_0887ab88(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  iVar1 = *(int *)(param_1 + 0x84);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x88))) {
    *(undefined1 *)(iVar1 + 0x24) = 2;
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  FUN_08805928(auStack_40,param_1);
  FUN_08946f10(auStack_40,3);
  FUN_08805928(auStack_34,param_1);
  FUN_08952de8(0,auStack_34,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_28,param_1);
  FUN_08952f40(0x3f000000,auStack_28,5);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

