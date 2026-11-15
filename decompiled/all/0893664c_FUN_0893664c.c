// FUN_0893664c @ 0893664c (size 100)

void FUN_0893664c(int param_1)

{
  undefined2 uVar1;
  
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  uVar1 = *(undefined2 *)(&DAT_089bb358 + (uint)*(byte *)(param_1 + 0x6b) * 0x10);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 100) = uVar1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

