// FUN_08926608 @ 08926608 (size 60)

void FUN_08926608(undefined4 *param_1,undefined1 (*param_2) [64],undefined4 *param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._12_4_ = 0x3f800000;
  auVar1._8_4_ = param_3[2];
  auVar1._4_4_ = param_3[1];
  auVar1._0_4_ = *param_3;
  auVar1 = vtfm4_q(*param_2,auVar1);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  return;
}

