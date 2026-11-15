// FUN_0893eccc @ 0893eccc (size 136)

void FUN_0893eccc(int param_1)

{
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined2 *)(param_1 + 0x70) = 0x200;
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
  }
  else {
    *(undefined2 *)(param_1 + 0x70) = 0x600;
    *(undefined4 *)(param_1 + 0x10) = 0x42c80000;
  }
  FUN_0894dd34(0x98,param_1 + 0x2c,0);
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

