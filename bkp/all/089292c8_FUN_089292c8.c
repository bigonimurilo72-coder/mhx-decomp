// FUN_089292c8 @ 089292c8 (size 48)

void FUN_089292c8(uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  *param_5 = param_1 & 0xff;
  *param_4 = param_1 >> 8 & 0xff;
  *param_3 = param_1 >> 0x10 & 0xff;
  *param_2 = param_1 >> 0x18;
  return;
}

