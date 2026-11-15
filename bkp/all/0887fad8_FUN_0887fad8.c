// FUN_0887fad8 @ 0887fad8 (size 136)

void FUN_0887fad8(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_08805928(auStack_30,param_1);
    FUN_08952ee8(auStack_30,0,*(undefined2 *)(param_1 + 0x66));
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    FUN_08805928(auStack_24,param_1);
    FUN_0894d068(0x16,auStack_24,*(undefined2 *)(param_1 + 0x66));
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

