// FUN_08922edc @ 08922edc (size 32)

void FUN_08922edc(uint *param_1,uint param_2)

{
  *param_1 = param_2 ^ 0xdeadbeef;
  param_1[1] = (param_2 | 0xdeadbeef) & 0x7f;
  return;
}

