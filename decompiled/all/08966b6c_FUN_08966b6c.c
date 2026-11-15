// FUN_08966b6c @ 08966b6c (size 108)

void FUN_08966b6c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x584);
  uVar1 = *(undefined4 *)(param_2 + 0x558);
  *(undefined1 *)(param_1 + 0xbb) = *(undefined1 *)(param_1 + 0xba);
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  *(undefined1 *)(param_1 + 0xba) = *(undefined1 *)(param_2 + 0x55d);
  *(uint *)(param_1 + 0xb4) = *(uint *)(param_2 + 0x560) >> 8;
  *(short *)(param_1 + 0xb8) = (short)((uint)*(undefined4 *)(param_2 + 0x564) >> 8);
  *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(param_2 + 0x57c);
  *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(param_2 + 0x580);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x550);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x578);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x574);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x554);
  return;
}

