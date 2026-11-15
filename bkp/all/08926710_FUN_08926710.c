// FUN_08926710 @ 08926710 (size 120)

void FUN_08926710(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 auVar1 [36];
  undefined1 auVar2 [36];
  
  auVar1._24_12_ = *(undefined1 (*) [12])(param_3 + 8);
  auVar1._20_4_ = param_3[6];
  auVar1._16_4_ = param_3[5];
  auVar1._12_4_ = param_3[4];
  auVar1._8_4_ = param_3[2];
  auVar1._4_4_ = param_3[1];
  auVar1._0_4_ = *param_3;
  auVar2._24_12_ = *(undefined1 (*) [12])(param_2 + 8);
  auVar2._20_4_ = param_2[6];
  auVar2._16_4_ = param_2[5];
  auVar2._12_4_ = param_2[4];
  auVar2._8_4_ = param_2[2];
  auVar2._4_4_ = param_2[1];
  auVar2._0_4_ = *param_2;
  auVar1 = vmmul_t(auVar1,auVar2);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  param_1[4] = auVar1._12_4_;
  param_1[5] = auVar1._16_4_;
  param_1[6] = auVar1._20_4_;
  param_1[8] = auVar1._24_4_;
  param_1[9] = auVar1._28_4_;
  param_1[10] = auVar1._32_4_;
  return;
}

