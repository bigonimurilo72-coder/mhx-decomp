// FUN_08879e7c @ 08879e7c (size 156)

void FUN_08879e7c(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  FUN_08805928(auStack_30,param_1);
  FUN_08952de8(0,auStack_30,*(undefined2 *)(param_1 + 0x66));
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08805928(auStack_24,param_1);
    FUN_08946f10(auStack_24,3);
  }
  else {
    FUN_08805928(auStack_18,param_1);
    FUN_08946f10(auStack_18,2);
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

