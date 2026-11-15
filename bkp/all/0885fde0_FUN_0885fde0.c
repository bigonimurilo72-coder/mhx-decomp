// FUN_0885fde0 @ 0885fde0 (size 192)

void FUN_0885fde0(int param_1)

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
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    *(undefined1 *)(iVar1 + 0x24) = 2;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

