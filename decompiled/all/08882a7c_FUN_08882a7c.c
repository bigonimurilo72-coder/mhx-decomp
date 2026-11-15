// FUN_08882a7c @ 08882a7c (size 116)

void FUN_08882a7c(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
  FUN_08805928(auStack_30,param_1);
  FUN_08952de8(0,auStack_30,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_24,param_1);
  FUN_08952f40(0x3f000000,auStack_24,5);
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

