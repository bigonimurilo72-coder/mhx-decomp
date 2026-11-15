// FUN_0888e3cc @ 0888e3cc (size 68)

undefined4 FUN_0888e3cc(int param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0xde) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (0xff - param_2 < (int)(uint)*(ushort *)(param_1 + 0x70)) {
    *(undefined2 *)(param_1 + 0x70) = 0xff;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 1;
  }
  *(ushort *)(param_1 + 0x70) = *(ushort *)(param_1 + 0x70) + (short)param_2;
  return 0;
}

