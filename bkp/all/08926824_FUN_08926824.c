// FUN_08926824 @ 08926824 (size 100)

void FUN_08926824(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 auVar1 [64];
  
  auVar1 = vmidt_q();
  *param_4 = param_1;
  param_4[1] = auVar1._4_4_;
  param_4[2] = auVar1._8_4_;
  param_4[3] = auVar1._12_4_;
  param_4[4] = auVar1._16_4_;
  param_4[5] = param_2;
  param_4[6] = auVar1._24_4_;
  param_4[7] = auVar1._28_4_;
  param_4[8] = auVar1._32_4_;
  param_4[9] = auVar1._36_4_;
  param_4[10] = param_3;
  param_4[0xb] = auVar1._44_4_;
  param_4[0xc] = auVar1._48_4_;
  param_4[0xd] = auVar1._52_4_;
  param_4[0xe] = auVar1._56_4_;
  param_4[0xf] = auVar1._60_4_;
  return;
}

