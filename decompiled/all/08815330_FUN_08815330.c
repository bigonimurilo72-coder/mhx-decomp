// FUN_08815330 @ 08815330 (size 136)

void FUN_08815330(float param_1,int param_2,int param_3)

{
  *(int *)(param_2 + 0xcc) = param_3;
  DAT_08a278b0 = 0x428c0000;
  DAT_08a278bc = param_1;
  DAT_08a278f4 = 0;
  DAT_08a278f0 = 0;
  DAT_08a278f8 = 0;
  DAT_08a278fc = 0;
  DAT_08a278e8 = 0;
  DAT_08a278ec = 0;
  DAT_08a27960 = param_3;
  DAT_08a27880 = *(undefined4 *)(param_3 + 0x2c);
  DAT_08a27888 = *(undefined4 *)(param_3 + 0x34);
  DAT_08a27884 = *(float *)(param_3 + 0x30) + param_1;
  return;
}

