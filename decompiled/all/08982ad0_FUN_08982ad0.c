// FUN_08982ad0 @ 08982ad0 (size 60)

undefined4 * FUN_08982ad0(undefined4 param_1,undefined4 *param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [12];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = vdot_q(*param_3,*param_3);
  uVar3 = vcst_s(6);
  uVar3 = vmul_s(uVar3,param_1);
  uVar4 = vcos_s(uVar3);
  uVar3 = vsin_s(uVar3);
  uVar2 = vrsq_s(uVar2);
  uVar2 = vmul_s(uVar2,uVar3);
  auVar1 = vscl_t(*(undefined1 (*) [12])*param_3,uVar2);
  *param_2 = auVar1._0_4_;
  param_2[1] = auVar1._4_4_;
  param_2[2] = auVar1._8_4_;
  param_2[3] = uVar4;
  return param_2;
}

