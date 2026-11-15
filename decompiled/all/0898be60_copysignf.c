// copysignf @ 0898be60 (size 40)

uint copysignf(uint param_1,uint param_2)

{
  return param_1 & 0x7fffffff | param_2 & 0x80000000;
}

