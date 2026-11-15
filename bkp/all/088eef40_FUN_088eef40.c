// FUN_088eef40 @ 088eef40 (size 332)

void FUN_088eef40(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined1 *)(param_1 + 0x69) = 0x91;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x41700000,0x420c0000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  local_20 = 0x3f8ccccd;
  local_1c = 0x3f8ccccd;
  local_18 = 0x3f8ccccd;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,1,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

