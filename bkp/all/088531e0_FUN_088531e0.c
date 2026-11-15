// FUN_088531e0 @ 088531e0 (size 144)

void FUN_088531e0(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08806a34(param_1,0x3906);
  local_20 = 0x3f000000;
  local_1c = 0x3f000000;
  local_18 = 0x3f000000;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x33;
  *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_08804544(param_1,0x2001b);
  FUN_088533b0(param_1);
  return;
}

