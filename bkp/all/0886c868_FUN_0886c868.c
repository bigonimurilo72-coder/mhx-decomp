// FUN_0886c868 @ 0886c868 (size 136)

void FUN_0886c868(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x12;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x200;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0886c934(param_1);
  return;
}

