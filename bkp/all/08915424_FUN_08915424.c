// FUN_08915424 @ 08915424 (size 92)

void FUN_08915424(int param_1,int param_2)

{
  param_1 = param_1 + param_2 * 0x30;
  FUN_0898c634(param_1 + 0x260,0,0x18);
  FUN_0898c634(param_1 + 0x278,0,0x14);
  *(undefined1 *)(param_1 + 0x274) = 0x80;
  *(undefined1 *)(param_1 + 0x275) = 0x80;
  return;
}

