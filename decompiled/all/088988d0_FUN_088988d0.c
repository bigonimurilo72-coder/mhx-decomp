// FUN_088988d0 @ 088988d0 (size 200)

void FUN_088988d0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x84;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 2;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0xd1,param_1 + 0xf0);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x7c) = 0;
  return;
}

