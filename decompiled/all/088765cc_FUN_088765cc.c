// FUN_088765cc @ 088765cc (size 140)

void FUN_088765cc(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
  iVar1 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
    *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + -1;
  }
  FUN_08805928(auStack_30,param_1);
  FUN_08952de8(0,auStack_30,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_24,param_1);
  FUN_08946f10(auStack_24,3);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

