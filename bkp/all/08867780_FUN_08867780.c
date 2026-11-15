// FUN_08867780 @ 08867780 (size 184)

void FUN_08867780(int param_1)

{
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  FUN_08805928(auStack_40,param_1);
  FUN_08952de8(1,auStack_40,*(undefined2 *)(param_1 + 0x66));
  FUN_08804544(param_1,0x10020);
  FUN_08805928(auStack_34,param_1);
  FUN_08946f10(auStack_34,3);
  FUN_08805928(auStack_28,param_1);
  FUN_08952f40(0x3f333333,auStack_28,10);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

