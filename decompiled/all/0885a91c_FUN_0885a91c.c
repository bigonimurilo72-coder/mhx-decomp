// FUN_0885a91c @ 0885a91c (size 156)

void FUN_0885a91c(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  FUN_08805928(auStack_30,param_1);
  FUN_08952de8(0,auStack_30,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_24,param_1);
  FUN_08952f40(0x3f000000,auStack_24,5);
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08805928(auStack_18,param_1);
    FUN_08946f10(auStack_18,3);
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

