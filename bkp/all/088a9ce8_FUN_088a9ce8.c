// FUN_088a9ce8 @ 088a9ce8 (size 224)

void FUN_088a9ce8(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x87;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,3,1,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  local_20 = 0x3f4ccccd;
  local_1c = 0x3f4ccccd;
  local_18 = 0x3f4ccccd;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
  FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
               *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),0xd);
  *(undefined2 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0xff;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x41100000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

