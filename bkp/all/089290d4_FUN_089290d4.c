// FUN_089290d4 @ 089290d4 (size 56)

float FUN_089290d4(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  if (param_4 - param_3 == 0.0) {
    return param_1;
  }
  return ((param_2 - param_1) / (param_4 - param_3)) * (param_5 - param_3) + param_1;
}

