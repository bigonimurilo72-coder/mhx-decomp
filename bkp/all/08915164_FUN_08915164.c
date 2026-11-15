// FUN_08915164 @ 08915164 (size 76)

void FUN_08915164(int param_1,int param_2)

{
  param_1 = param_1 + param_2 * 0x98;
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_1 + 0xf);
  FUN_0898c634(param_1 + 0x10,*(undefined1 *)(param_1 + 0xc),0x18);
  return;
}

