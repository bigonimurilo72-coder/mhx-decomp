// FUN_088406c8 @ 088406c8 (size 124)

undefined4 FUN_088406c8(int param_1)

{
  if (*(char *)(param_1 + 0x69) == '\x01') {
    *(undefined1 *)(param_1 + 0x328) = 0;
  }
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined1 *)(param_1 + 0x25) = 5;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x3d4) = 1;
  FUN_0883fa20(param_1,7);
  FUN_0883e8f8(param_1);
  FUN_08840878(param_1);
  return 1;
}

