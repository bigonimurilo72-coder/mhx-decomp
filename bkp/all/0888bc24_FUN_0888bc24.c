// FUN_0888bc24 @ 0888bc24 (size 224)

void FUN_0888bc24(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_08806a34(param_1,0x18104);
  FUN_08806ef8(param_1,0x18104);
  FUN_0880701c(param_1,(uint)*(byte *)(param_1 + 0x6b) * 2,1,0x10);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(param_1 + 0x6b);
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40400000,0x40400000,0,0,0,0,0,param_1,param_1 + 0x14c);
  return;
}

