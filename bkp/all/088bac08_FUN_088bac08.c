// FUN_088bac08 @ 088bac08 (size 120)

void FUN_088bac08(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
  FUN_08927d68(uVar1,uVar1,0xc00);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

