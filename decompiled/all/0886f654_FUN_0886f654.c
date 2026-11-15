// FUN_0886f654 @ 0886f654 (size 172)

void FUN_0886f654(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x15;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,1,0x10);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  return;
}

