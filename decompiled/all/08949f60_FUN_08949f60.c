// FUN_08949f60 @ 08949f60 (size 280)

void FUN_08949f60(int param_1)

{
  if (DAT_08a2784c == '\r') {
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return;
  }
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41a00000,0x41200000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),
               *(undefined2 *)(&DAT_089bbfb0 + (uint)*(byte *)(param_1 + 0x6b) * 2),0x8000000);
  FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),
               *(undefined2 *)(&DAT_089bbfbe + (uint)*(byte *)(param_1 + 0x6b) * 2),0x8000000);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

