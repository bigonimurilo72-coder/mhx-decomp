// FUN_08982928 @ 08982928 (size 36)

undefined4 * FUN_08982928(undefined4 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  
  uVar2 = vdot_q(*param_2,*param_2);
  uVar2 = vrcp_s(uVar2);
  vpfxs(0x10,0x11,0x12,3);
  auVar1 = vscl_q(*param_2,uVar2);
  *param_1 = auVar1._0_4_;
  param_1[1] = auVar1._4_4_;
  param_1[2] = auVar1._8_4_;
  param_1[3] = auVar1._12_4_;
  return param_1;
}

