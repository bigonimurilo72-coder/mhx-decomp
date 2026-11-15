// FUN_08861928 @ 08861928 (size 188)

void FUN_08861928(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  FUN_08805928(auStack_40,param_1);
  FUN_08952de8(0,auStack_40,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_34,param_1);
  FUN_08952f40(0x3f000000,auStack_34,5);
  FUN_08805928(auStack_28,param_1);
  FUN_08946f10(auStack_28,3);
  iVar1 = *(int *)(param_1 + 0x74);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x7c))) {
    *(undefined1 *)(iVar1 + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

