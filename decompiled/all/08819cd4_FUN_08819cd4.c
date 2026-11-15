// FUN_08819cd4 @ 08819cd4 (size 88)

void FUN_08819cd4(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar1 = FUN_08980a1c(&DAT_08a27a18,
                       (uint)*(byte *)(param_1 + 0x6a) * 0x10000 +
                       (uint)*(byte *)(param_1 + 0x69) * 0x100 + (uint)*(byte *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  return;
}

