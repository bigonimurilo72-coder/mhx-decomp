// FUN_0888e370 @ 0888e370 (size 60)

undefined4 FUN_0888e370(int param_1,int param_2)

{
  if ((int)(uint)*(ushort *)(param_1 + 0x70) <= param_2) {
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    return 1;
  }
  *(ushort *)(param_1 + 0x70) = *(ushort *)(param_1 + 0x70) - (short)param_2;
  *(undefined2 *)(param_1 + 0xde) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  return 0;
}

