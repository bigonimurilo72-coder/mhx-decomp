// FUN_0892630c @ 0892630c (size 60)

float FUN_0892630c(float *param_1,float *param_2)

{
  return (*param_1 - *param_2) * (*param_1 - *param_2) +
         (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
         (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]);
}

