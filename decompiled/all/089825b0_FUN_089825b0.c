// FUN_089825b0 @ 089825b0 (size 40)

undefined4 * FUN_089825b0(undefined4 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  vpfxs(0x10,0x11,0x12,3);
  auVar2 = vmov_q(*param_2);
  auVar1 = vqmul_q(*param_2,*param_3);
  auVar1 = vqmul_q(auVar1,auVar2);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  param_1[3] = auVar1._12_4_;
  return param_1;
}

