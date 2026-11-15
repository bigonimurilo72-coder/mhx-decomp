// FUN_08926248 @ 08926248 (size 68)

float FUN_08926248(float *param_1,float *param_2)

{
  return SQRT((*param_1 - *param_2) * (*param_1 - *param_2) +
              (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
              (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]));
}

