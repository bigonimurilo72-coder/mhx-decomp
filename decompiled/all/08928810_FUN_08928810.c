// FUN_08928810 @ 08928810 (size 56)

void FUN_08928810(undefined4 *param_1,undefined1 (*param_2) [64],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  
  auVar2 = vtfm4_q(*param_2,*param_3);
  uVar3 = vzero_s();
  uVar4 = vcmp_s(8,auVar2._12_4_,auVar2._0_4_);
  vrcp_s(auVar2._12_4_);
  uVar3 = vcmovt_s(uVar3,(byte)uVar4 & 1);
  auVar1 = vscl_t(auVar2._0_12_,uVar3);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  param_1[3] = uVar3;
  return;
}

