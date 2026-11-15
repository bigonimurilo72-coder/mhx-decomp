// FUN_0886c5e0 @ 0886c5e0 (size 216)

void FUN_0886c5e0(int param_1)

{
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  FUN_08805928(auStack_40,param_1);
  FUN_08952de8(0,auStack_40,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_34,param_1);
  FUN_08952f40(0x3f000000,auStack_34,5);
  FUN_08804544(param_1,0x10070);
  FUN_0894e5c4(*(undefined4 *)(param_1 + 0x88));
  FUN_08805928(auStack_28,param_1);
  FUN_0894dd34(0x84,auStack_28,0);
  if (*(int *)(param_1 + 0x8c) == 0) {
    FUN_08805928(auStack_1c,param_1);
    FUN_08946f10(auStack_1c,3);
  }
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

