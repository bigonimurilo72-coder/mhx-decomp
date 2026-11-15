// FUN_08837fe4 @ 08837fe4 (size 84)

undefined2 FUN_08837fe4(uint param_1,uint param_2)

{
  if (((param_1 & 0xffff) < 0x16) && ((param_2 & 0xffff) < 0x49)) {
    return *(undefined2 *)(&DAT_089ae230 + (param_1 & 0xffff) * 0x92 + (param_2 & 0xffff) * 2);
  }
  return 0;
}

