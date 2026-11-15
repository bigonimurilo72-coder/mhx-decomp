// FUN_089828f0 @ 089828f0 (size 32)

undefined4 * FUN_089828f0(undefined4 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  
  uVar2 = vdot_q(*param_2,*param_2);
  uVar2 = vrsq_s(uVar2);
  auVar1 = vscl_q(*param_2,uVar2);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  param_1[3] = auVar1._12_4_;
  return param_1;
}

