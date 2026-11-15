// FUN_08853a90 @ 08853a90 (size 212)

void FUN_08853a90(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08806a34(param_1,0x3906);
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),3);
  local_20 = 0x3f333333;
  local_1c = 0x3f333333;
  local_18 = 0x3f333333;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x35;
  FUN_08926514(0x40600000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_08853b64(param_1);
  return;
}

