// FUN_0886ce14 @ 0886ce14 (size 180)

void FUN_0886ce14(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  FUN_08805928(auStack_30,param_1);
  FUN_08952de8(0,auStack_30,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_24,param_1);
  FUN_08952f40(0x3f000000,auStack_24,5);
  FUN_08805928(auStack_18,param_1);
  FUN_08946f10(auStack_18,3);
  iVar1 = *(int *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x7c))) {
    *(undefined1 *)(iVar1 + 0x24) = 2;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

