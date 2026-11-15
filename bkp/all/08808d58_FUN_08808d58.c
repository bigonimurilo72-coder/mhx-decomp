// FUN_08808d58 @ 08808d58 (size 72)

void FUN_08808d58(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + (uint)*(byte *)(param_1 + 0x48) * 2;
  FUN_0880a580(param_1,*(short *)(iVar1 + 0x4a) + -4,*(short *)(iVar1 + 0x5a) + 4,
               *(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),9,&DAT_089aa553);
  return;
}

