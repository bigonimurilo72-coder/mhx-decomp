// FUN_0887f274 @ 0887f274 (size 216)

void FUN_0887f274(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x98))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  FUN_08805928(auStack_40,param_1);
  FUN_08952de8(1,auStack_40,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_34,param_1);
  FUN_08946f10(auStack_34,3);
  FUN_08805928(auStack_28,param_1);
  FUN_08952f40(0x3f000000,auStack_28,5);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

