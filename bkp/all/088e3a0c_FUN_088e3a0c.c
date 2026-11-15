// FUN_088e3a0c @ 088e3a0c (size 200)

void FUN_088e3a0c(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined1 *)(param_1 + 0x69) = 0x95;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
               *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
               (int)((*(byte *)(param_1 + 0x6b) + 1) * 0x1000000) >> 0x18);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

