// FUN_08915db0 @ 08915db0 (size 88)

void FUN_08915db0(int param_1,int param_2)

{
  param_1 = param_1 + param_2 * 0x98;
  *(undefined1 *)(param_1 + 0xc) = 0x1e;
  *(undefined1 *)(param_1 + 0xe) = 0x1e;
  *(undefined1 *)(param_1 + 0xf) = 4;
  *(undefined1 *)(param_1 + 0xd) = 4;
  FUN_0898c634(param_1 + 0x10,*(undefined1 *)(param_1 + 0xc),0x18);
  return;
}

